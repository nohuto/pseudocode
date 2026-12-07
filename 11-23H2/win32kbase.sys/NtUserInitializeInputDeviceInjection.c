/*
 * XREFs of NtUserInitializeInputDeviceInjection
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     HMValidateSharedHandle
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDE_InitializeDeviceInjection
 *     RIMIDECheckCurrentProcessForInjectionCapability
 *     SetLastNtError
 *     UserSetLastError
 *     W32GetCurrentThread
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserInitializeInputDeviceInjection(
        __int16 a1,
        __int16 a2,
        NSInstrumentation::CLeakTrackingAllocator *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        ULONG64 a7)
{
  __int64 v7; // r13
  struct tagUSAGE_PROPERTIES *v9; // r14
  __int64 v10; // r15
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // dl
  char v13; // r8
  USHORT v14; // r9
  int v15; // ecx
  ULONG64 v16; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdi
  int v20; // edi
  struct tagUSAGE_PROPERTIES *QuotaZInit; // rax
  int v22; // eax
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  unsigned int Count; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v32; // [rsp+40h] [rbp-78h]
  _BYTE v33[4]; // [rsp+50h] [rbp-68h] BYREF
  int v34; // [rsp+54h] [rbp-64h]
  int v35; // [rsp+58h] [rbp-60h]
  int v36; // [rsp+5Ch] [rbp-5Ch]
  int v37; // [rsp+60h] [rbp-58h]
  __int64 v38; // [rsp+70h] [rbp-48h] BYREF
  struct tagUSAGE_PROPERTIES *v39; // [rsp+78h] [rbp-40h]
  int v40; // [rsp+80h] [rbp-38h]

  v7 = a4;
  while ( 1 )
  {
    v33[0] = 0;
    EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)v33);
    v9 = 0LL;
    v39 = 0LL;
    v10 = 0LL;
    v38 = 0LL;
    if ( v33[0] )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v12 = 0;
      }
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v12 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_11;
      }
      v14 = 10;
LABEL_10:
      WPP_RECORDER_AND_TRACE_SF_(
        v11->Logger,
        v12,
        v13,
        gBaseLog,
        2u,
        2u,
        v14,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_11:
      v15 = 5;
LABEL_61:
      v20 = 0;
      UserSetLastError(v15);
      goto LABEL_62;
    }
    if ( !(unsigned int)RIMIDECheckCurrentProcessForInjectionCapability() )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v12 = 0;
      }
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v12 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_11;
      }
      v14 = 11;
      goto LABEL_10;
    }
    v19 = 32 * v7;
    if ( (unsigned __int64)(32 * v7) > 0xFFFFFFFF || !(_DWORD)v7 || a6 - 1 > 2 )
    {
      v15 = 87;
      goto LABEL_61;
    }
    if ( a5 )
    {
      v10 = HMValidateSharedHandle(a5);
      if ( !v10 )
      {
        v20 = 0;
        goto LABEL_58;
      }
    }
    if ( v19 )
    {
      if ( ((PsGetCurrentProcessWow64Process(v17, v16, v18) == 0 ? 3 : 0) & (unsigned __int8)a3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v17 = (NSInstrumentation::CLeakTrackingAllocator *)((char *)a3 + v19);
      v16 = MmUserProbeAddress;
      if ( (unsigned __int64)a3 + v19 > MmUserProbeAddress || v17 < a3 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    QuotaZInit = (struct tagUSAGE_PROPERTIES *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                 v17,
                                                 v16,
                                                 (unsigned int)v19,
                                                 0x74697355u);
    v9 = QuotaZInit;
    v39 = QuotaZInit;
    if ( !QuotaZInit )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    memmove(QuotaZInit, a3, 32 * v7);
    v22 = RIMIDE_InitializeDeviceInjection(a1, a2, v9, v7, v10, a6, &v38);
    v40 = v22;
    if ( v22 >= 0 )
    {
      v24 = (_QWORD *)a7;
      v17 = (NSInstrumentation::CLeakTrackingAllocator *)MmUserProbeAddress;
      if ( a7 >= MmUserProbeAddress )
      {
        v24 = (_QWORD *)MmUserProbeAddress;
      }
      *v24 = v38;
      v20 = 1;
      v37 = 1;
      goto LABEL_58;
    }
    if ( v22 != -2147483631 )
    {
      break;
    }
    if ( qword_1C028E058 )
    {
      qword_1C028E058();
    }
    if ( IS_USERCRIT_OWNED_EXCLUSIVE(v23) )
    {
      if ( gcInHMDestroyUnlockedObjectWorker )
      {
        v35 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
      }
      if ( gphePrimaryDestroyTarget )
      {
        v36 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
      }
      if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
      {
        v34 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1184);
      }
      gcInHMDestroyUnlockedObjectWorker = 0;
      gphePrimaryDestroyTarget = 0LL;
      DestroyExclusiveUserCritDeferredUnlockList();
    }
    Count = AtomicExecutionCheck::GetCount();
    if ( Count )
    {
      if ( (gdwExtraInstrumentations & 1) != 0 )
      {
        KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
      }
      LODWORD(v32) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v32);
    }
    if ( gptiCurrent && W32GetCurrentThread() )
    {
      *((_DWORD *)PtiCurrentShared() + 389) = 0;
    }
    gptiCurrent = 0LL;
    EtwTraceReleaseUserCrit();
    v27 = SGDGetUserSessionState(v26);
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v27 + 8));
  }
  v20 = 0;
  v37 = 0;
  UserSetLastError(87);
LABEL_58:
  if ( v9 )
  {
    Win32FreePool((char *)v9);
  }
LABEL_62:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE((__int64)v17) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      v34 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      v34 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      v34 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1184);
    }
    gcInHMDestroyUnlockedObjectWorker = 0;
    gphePrimaryDestroyTarget = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList();
  }
  v28 = AtomicExecutionCheck::GetCount();
  if ( v28 )
  {
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x160u, v28, 0LL, 0LL, 0LL);
    }
    LODWORD(v32) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v32);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v30 = SGDGetUserSessionState(v29);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v30 + 8));
  return v20;
}
