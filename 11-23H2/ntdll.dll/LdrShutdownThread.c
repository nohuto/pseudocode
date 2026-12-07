/*
 * XREFs of LdrShutdownThread
 * Callers:
 *     RtlExitUserThread
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFreeTls
 *     LdrpReleaseLoaderLock
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlFreeThreadActivationContextStack
 *     RtlLeaveCriticalSection
 *     RtlProcessFlsData
 *     TpTrimPools
 */

void LdrShutdownThread(void)
{
  struct _TEB *v0; // rbx
  _PEB *ProcessEnvironmentBlock; // r12
  void *FlsData; // r15
  $DF4FA9F692459BA109B62B4026D83C94 *v3; // rdi
  char v4; // r14
  __int64 v5; // rcx
  __int64 *v6; // r13
  __int64 *v7; // rsi
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64); // r12
  void **TlsExpansionSlots; // rsi
  void *FiberData; // r8
  __int64 v11; // [rsp+30h] [rbp-C8h] BYREF
  int v12; // [rsp+38h] [rbp-C0h]
  __int128 v13; // [rsp+40h] [rbp-B8h]
  __int128 v14; // [rsp+50h] [rbp-A8h]
  __int128 v15; // [rsp+60h] [rbp-98h]
  __int64 v16; // [rsp+70h] [rbp-88h]
  __int64 v17; // [rsp+80h] [rbp-78h] BYREF
  int v18; // [rsp+88h] [rbp-70h]
  __int128 v19; // [rsp+90h] [rbp-68h]
  __int128 v20; // [rsp+A0h] [rbp-58h]
  __int128 v21; // [rsp+B0h] [rbp-48h]
  __int64 v22; // [rsp+C0h] [rbp-38h]
  _PEB *v23; // [rsp+108h] [rbp+10h]

  v0 = NtCurrentTeb();
  ProcessEnvironmentBlock = v0->ProcessEnvironmentBlock;
  v23 = ProcessEnvironmentBlock;
  FlsData = v0->FlsData;
  if ( FlsData )
  {
    RtlProcessFlsData(v0->FlsData, 1u);
  }
  if ( (NtCurrentTeb()->SameTebFlags & 8) == 0 || (NtCurrentTeb()->SameTebFlags & 0x20) != 0 )
  {
    v3 = &v0->6126;
    if ( (v0->SameTebFlags & 0x2000) == 0 )
    {
      if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
      {
        v4 = 1;
      }
      else
      {
        v4 = 0;
        LdrpDrainWorkQueue(0);
      }
      LdrpAcquireLoaderLock();
      v6 = (__int64 *)qword_180187478;
      while ( v6 != &qword_180187470 )
      {
        v7 = v6 - 4;
        v6 = (__int64 *)v6[1];
        v5 = *((unsigned int *)v7 + 26);
        if ( ProcessEnvironmentBlock->ImageBaseAddress != (void *)v7[6] && (v5 & 0x40000) == 0 )
        {
          v8 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))v7[7];
          if ( v8 )
          {
            v5 &= 0x80004u;
            if ( (_DWORD)v5 == 524292 )
            {
              v11 = 72LL;
              v12 = 1;
              v13 = 0LL;
              v14 = 0LL;
              v15 = 0LL;
              v16 = 0LL;
              RtlActivateActivationContextUnsafeFast((__int64)&v11, v7[17]);
              if ( *((_WORD *)v7 + 55) )
              {
                LdrpCallTlsInitializers(3u, v7);
              }
              LdrpCallInitRoutine(v8, v7[6], 3u, 0LL);
              RtlDeactivateActivationContextUnsafeFast((__int64)&v11);
            }
          }
          ProcessEnvironmentBlock = v23;
        }
      }
      if ( *(_WORD *)(LdrpImageEntry + 110) )
      {
        v17 = 72LL;
        v18 = 1;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        RtlActivateActivationContextUnsafeFast((__int64)&v17, *(_QWORD *)(LdrpImageEntry + 136));
        LdrpCallTlsInitializers(3u, (__int64 *)LdrpImageEntry);
        RtlDeactivateActivationContextUnsafeFast((__int64)&v17);
      }
      LdrpReleaseLoaderLock(v5, 19, 0);
      if ( !v4 )
      {
        LdrpDropLastInProgressCount();
      }
      LdrpFreeTls();
    }
  }
  else
  {
    v3 = &v0->6126;
  }
  if ( FlsData )
  {
    v0->FlsData = 0LL;
    RtlProcessFlsData(FlsData, 2u);
  }
  TlsExpansionSlots = v0->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v0->TlsExpansionSlots = 0LL;
    RtlEnterCriticalSection(&FastPebLock);
    RtlLeaveCriticalSection(&FastPebLock);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, TlsExpansionSlots);
  }
  if ( (v3->SameTebFlags & 4) != 0 )
  {
    FiberData = v0->NtTib.FiberData;
    v0->NtTib.FiberData = 0LL;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, FiberData);
  }
  RtlFreeThreadActivationContextStack();
  if ( (v3->SameTebFlags & 0x400) != 0 && LdrInitState == 3 )
  {
    TpTrimPools();
  }
}
