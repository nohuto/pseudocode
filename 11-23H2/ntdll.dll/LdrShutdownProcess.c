/*
 * XREFs of LdrShutdownProcess
 * Callers:
 *     RtlExitUserProcess
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     EtwNotificationUnregister
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpLogInternal
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlDetectHeapLeaks
 *     RtlProcessFlsData
 *     SbCleanupTrace
 */

void LdrShutdownProcess(void)
{
  struct _TEB *v0; // rdi
  _PEB *ProcessEnvironmentBlock; // rbx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rax
  void *FlsData; // rcx
  char v4; // r14
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64); // r15
  struct _PEB *v8; // rax
  REGHANDLE v9; // rcx
  REGHANDLE v10; // rcx
  _UNICODE_STRING CommandLine; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  int v13; // [rsp+58h] [rbp-B0h]
  __int128 v14; // [rsp+60h] [rbp-A8h]
  __int128 v15; // [rsp+70h] [rbp-98h]
  __int128 v16; // [rsp+80h] [rbp-88h]
  __int64 v17; // [rsp+90h] [rbp-78h]
  __int64 v18; // [rsp+A0h] [rbp-68h] BYREF
  int v19; // [rsp+A8h] [rbp-60h]
  __int128 v20; // [rsp+B0h] [rbp-58h]
  __int128 v21; // [rsp+C0h] [rbp-48h]
  __int128 v22; // [rsp+D0h] [rbp-38h]
  __int64 v23; // [rsp+E0h] [rbp-28h]

  v0 = NtCurrentTeb();
  ProcessEnvironmentBlock = v0->ProcessEnvironmentBlock;
  if ( !byte_180187488 )
  {
    CommandLine = ProcessEnvironmentBlock->ProcessParameters->CommandLine;
    ProcessParameters = ProcessEnvironmentBlock->ProcessParameters;
    if ( (ProcessParameters->Flags & 1) == 0 )
    {
      CommandLine.Buffer = (wchar_t *)((char *)CommandLine.Buffer + (unsigned __int64)ProcessParameters);
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      7266LL,
      "LdrShutdownProcess",
      2,
      "Process 0x%p (%wZ) exiting\n",
      v0->ClientId.UniqueProcess,
      &CommandLine);
    qword_180187490 = (__int64)v0->ClientId.UniqueThread;
    byte_180187488 = 1;
    if ( g_ShimsEnabled )
    {
      ((void (*)(void))(__ROR8__(g_pfnSE_ProcessDying, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))();
    }
    FlsData = v0->FlsData;
    if ( FlsData )
    {
      RtlProcessFlsData(FlsData, 1u);
    }
    if ( (LdrpPolicyBits & 2) != 0
      || (ProcessEnvironmentBlock->ProcessParameters->Flags & 0x40000000) != 0
      || (AvrfAppVerifierMode & 1) != 0 )
    {
      v4 = 0;
      v5 = (__int64 *)qword_180187478;
      while ( v5 != &qword_180187470 )
      {
        v6 = v5 - 4;
        v5 = (__int64 *)v5[1];
        v7 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))v6[7];
        if ( v7 && (v6[13] & 0x80000) != 0 )
        {
          v12 = 72LL;
          v13 = 1;
          v14 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          RtlActivateActivationContextUnsafeFast((__int64)&v12, v6[17]);
          if ( *((_WORD *)v6 + 55) )
          {
            if ( v0->ThreadLocalStoragePointer )
            {
              LdrpCallTlsInitializers(0, v6);
            }
          }
          LdrpCallInitRoutine(v7, v6[6], 0, 1LL);
          RtlDeactivateActivationContextUnsafeFast((__int64)&v12);
        }
      }
      if ( *(_WORD *)(LdrpImageEntry + 110) && v0->ThreadLocalStoragePointer )
      {
        v18 = 72LL;
        v19 = 1;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        RtlActivateActivationContextUnsafeFast((__int64)&v18, *(_QWORD *)(LdrpImageEntry + 136));
        LdrpCallTlsInitializers(0, (__int64 *)LdrpImageEntry);
        RtlDeactivateActivationContextUnsafeFast((__int64)&v18);
      }
    }
    else
    {
      v4 = 1;
    }
    v8 = NtCurrentPeb();
    if ( VSMEnclaveProvidersRegistered && v8->ProcessHeap )
    {
      v9 = qword_180181990;
      dword_180181970 = 0;
      qword_180181990 = 0LL;
      EtwNotificationUnregister(v9, 0LL);
      VSMEnclaveProvidersRegistered = 0;
    }
    if ( CastGuardProvidersRegistered )
    {
      v10 = qword_1801819C8;
      dword_1801819A8 = 0;
      qword_1801819C8 = 0LL;
      EtwNotificationUnregister(v10, 0LL);
      CastGuardProvidersRegistered = 0;
    }
    if ( !v4 )
    {
      RtlDetectHeapLeaks();
    }
    SbCleanupTrace();
  }
}
