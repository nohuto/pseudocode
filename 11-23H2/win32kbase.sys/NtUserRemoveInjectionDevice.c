/*
 * XREFs of NtUserRemoveInjectionDevice
 * Callers:
 *     NtUserInitializePointerDeviceInjectionEx
 * Callees:
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDERemoveInjectionDevice
 *     RIMLockExclusive
 *     UserSetLastError
 *     W32GetCurrentThread
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserRemoveInjectionDevice(char *a1)
{
  char v2; // dl
  int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  char *v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rcx
  unsigned int Count; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v18; // [rsp+40h] [rbp-28h]
  PVOID Object; // [rsp+78h] [rbp+10h] BYREF
  PVOID v20; // [rsp+80h] [rbp+18h] BYREF

  LOBYTE(Object) = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)&Object);
  v20 = 0LL;
  if ( (_BYTE)Object )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v2 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v2 = 0;
    }
    if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v2,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x1Bu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v3 = 5;
    goto LABEL_24;
  }
  if ( (int)RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &v20) < 0 )
  {
    v3 = 6;
LABEL_24:
    v7 = 0;
    UserSetLastError(v3);
    goto LABEL_25;
  }
  v7 = 1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5, v4, v6);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v9 = *(_QWORD *)(CurrentProcessWin32Process + 912);
  v10 = v20;
  if ( !v9 )
  {
    goto LABEL_19;
  }
  v11 = *(char **)(v9 + 96);
  if ( !v11 )
  {
    goto LABEL_19;
  }
  Object = 0LL;
  if ( (int)RawInputManagerDeviceObjectResolveHandle(v11, 3u, 1, &Object) < 0 )
  {
    goto LABEL_19;
  }
  if ( v10 == Object )
  {
    v7 = 0;
    UserSetLastError(6);
  }
  ObfDereferenceObject(Object);
  if ( v7 == 1 )
  {
LABEL_19:
    v12 = v10[51];
    RIMLockExclusive((PULONG_PTR)(v12 + 104));
    if ( (v10[34] & 4) == 0 )
    {
      RIMIDERemoveInjectionDevice((__int64)v10);
    }
    *(_QWORD *)(v12 + 112) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 104), 0);
    KeLeaveCriticalRegion();
  }
  ObfDereferenceObject(v10);
LABEL_25:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE(v13) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      LODWORD(Object) = 0x20000;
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
    LODWORD(v18) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v18);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v16 = SGDGetUserSessionState(v15);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v16 + 8));
  return v7;
}
