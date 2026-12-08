/*
 * XREFs of NtUserInitializePointerDeviceInjectionEx
 * Callers:
 *     NtUserInitializePointerDeviceInjection
 * Callees:
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     HMValidateSharedHandle
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NtUserRemoveInjectionDevice
 *     RIMIDE_InitializePointerDeviceInjection
 *     RIMIDECheckCurrentProcessForInjectionCapability
 *     UserSetLastError
 *     W32GetCurrentThread
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 __fastcall NtUserInitializePointerDeviceInjectionEx(
        int a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v10; // r15
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // dl
  char v13; // r8
  USHORT v14; // r9
  int v15; // ecx
  ULONG64 v16; // rcx
  _BOOL8 v17; // rsi
  int v18; // eax
  _QWORD *v19; // rdx
  unsigned int Count; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v24; // [rsp+40h] [rbp-58h]
  _BYTE v25[4]; // [rsp+50h] [rbp-48h] BYREF
  int v26; // [rsp+54h] [rbp-44h]
  _QWORD v27[3]; // [rsp+68h] [rbp-30h] BYREF

  v25[0] = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)v25);
  v10 = 0LL;
  v27[0] = 0LL;
  if ( v25[0] )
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
      goto LABEL_10;
    }
    v14 = 25;
LABEL_9:
    WPP_RECORDER_AND_TRACE_SF_(
      v11->Logger,
      v12,
      v13,
      gBaseLog,
      2u,
      2u,
      v14,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_10:
    v15 = 5;
LABEL_36:
    LODWORD(v17) = 0;
    UserSetLastError(v15);
    goto LABEL_37;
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
      goto LABEL_10;
    }
    v14 = 26;
    goto LABEL_9;
  }
  if ( a1 == 3 )
  {
    if ( a2 != 1 )
    {
LABEL_35:
      v15 = 87;
      goto LABEL_36;
    }
  }
  else if ( a1 != 2 || (unsigned int)(a2 - 1) > 0xFF )
  {
    goto LABEL_35;
  }
  if ( a4 - 1 > 2 )
  {
    goto LABEL_35;
  }
  if ( !a3 || (v10 = HMValidateSharedHandle(a3)) != 0 )
  {
    v18 = RIMIDE_InitializePointerDeviceInjection(a1, a2, v10, a4, 0, a5, v27);
    v17 = v18 >= 0;
    if ( v18 == -2147483631 )
    {
      v26 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3351);
    }
    if ( v17 )
    {
      v16 = MmUserProbeAddress;
      v19 = a6;
      if ( (unsigned __int64)a6 >= MmUserProbeAddress )
      {
        v19 = (_QWORD *)MmUserProbeAddress;
      }
      *v19 = *v19;
      *a6 = v27[0];
    }
  }
  else
  {
    LODWORD(v17) = 0;
  }
LABEL_37:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE(v16) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      v26 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      v26 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      v26 = 0x20000;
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
    LODWORD(v24) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v24);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v22 = SGDGetUserSessionState(v21);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v22 + 8));
  return v17;
}
