/*
 * XREFs of LdrpInitializeThread
 * Callers:
 *     _LdrpInitialize
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpAllocateTls
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpReleaseLoaderLock
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlpInitializeThreadActivationContextStack
 *     RtlRaiseStatus
 *     ZwDelayExecution
 *     ZwTerminateProcess
 */

int __fastcall LdrpInitializeThread(__int64 a1)
{
  struct _TEB *v1; // r10
  _PEB *ProcessEnvironmentBlock; // rsi
  __int64 v3; // r10
  struct _TEB *v4; // rax
  NTSTATUS Tls; // eax
  NTSTATUS v6; // ebx
  __int64 v7; // rcx
  __int64 i; // rbx
  int v9; // eax
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64); // rdi
  __int64 v12; // [rsp+30h] [rbp-A8h] BYREF
  int v13; // [rsp+38h] [rbp-A0h]
  __int128 v14; // [rsp+40h] [rbp-98h]
  __int128 v15; // [rsp+50h] [rbp-88h]
  __int128 v16; // [rsp+60h] [rbp-78h]
  __int64 v17; // [rsp+70h] [rbp-68h]
  __int64 v18; // [rsp+80h] [rbp-58h] BYREF
  int v19; // [rsp+88h] [rbp-50h]
  __int128 v20; // [rsp+90h] [rbp-48h]
  __int128 v21; // [rsp+A0h] [rbp-38h]
  __int128 v22; // [rsp+B0h] [rbp-28h]
  __int64 v23; // [rsp+C0h] [rbp-18h]
  LARGE_INTEGER DelayInterval; // [rsp+E8h] [rbp+10h] BYREF

  v1 = NtCurrentTeb();
  ProcessEnvironmentBlock = v1->ProcessEnvironmentBlock;
  if ( UseCOR && (v1->SameTebFlags & 0x400) != 0 )
  {
    *(_QWORD *)(a1 + 128) = __ROR8__(LdrpCorExeMainRoutine, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie;
  }
  RtlpInitializeThreadActivationContextStack((__int64)v1);
  if ( (NtCurrentTeb()->SameTebFlags & 8) == 0 || (v4 = NtCurrentTeb(), (v4->SameTebFlags & 0x20) != 0) )
  {
    LODWORD(v4) = 0x2000;
    if ( (*(_WORD *)(v3 + 6126) & 0x2000) == 0 )
    {
      while ( 1 )
      {
        Tls = LdrpAllocateTls();
        v6 = Tls;
        if ( Tls != STATUS_NO_MEMORY )
        {
          break;
        }
        DelayInterval.QuadPart = -3000000LL;
        ZwDelayExecution(0, &DelayInterval);
      }
      if ( Tls < 0 )
      {
        ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, Tls);
        RtlRaiseStatus(v6);
      }
      LdrpDrainWorkQueue(0);
      LdrpAcquireLoaderLock();
      for ( i = qword_180187450; (__int64 *)i != &qword_180187450; i = *(_QWORD *)i )
      {
        if ( *(int *)(*(_QWORD *)(i + 152) + 56LL) >= 9
          && ProcessEnvironmentBlock->ImageBaseAddress != *(void **)(i + 48) )
        {
          v9 = *(_DWORD *)(i + 104);
          if ( (v9 & 0x40000) == 0 )
          {
            v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(i + 56);
            if ( v10 )
            {
              if ( (v9 & 0x80004) == 0x80004 )
              {
                if ( byte_180187488 )
                {
                  goto LABEL_22;
                }
                v12 = 72LL;
                v13 = 1;
                v14 = 0LL;
                v15 = 0LL;
                v16 = 0LL;
                v17 = 0LL;
                RtlActivateActivationContextUnsafeFast((__int64)&v12, *(_QWORD *)(i + 136));
                if ( *(_WORD *)(i + 110) )
                {
                  LdrpCallTlsInitializers(2u, (__int64 *)i);
                }
                LdrpCallInitRoutine(v10, *(_QWORD *)(i + 48), 2u, 0LL);
                RtlDeactivateActivationContextUnsafeFast((__int64)&v12);
              }
            }
          }
        }
      }
      if ( *(_WORD *)(LdrpImageEntry + 110) && !byte_180187488 )
      {
        v18 = 72LL;
        v19 = 1;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        RtlActivateActivationContextUnsafeFast((__int64)&v18, *(_QWORD *)(LdrpImageEntry + 136));
        LdrpCallTlsInitializers(2u, (__int64 *)LdrpImageEntry);
        RtlDeactivateActivationContextUnsafeFast((__int64)&v18);
      }
LABEL_22:
      LdrpReleaseLoaderLock(v7, 21, 0);
      LODWORD(v4) = LdrpDropLastInProgressCount();
    }
  }
  return (int)v4;
}
