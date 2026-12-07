/*
 * XREFs of NtUserInjectGenericHidInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionIsRIMInjectionBlocked
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDE_InjectGenericHidInput
 *     UserGetLastError
 *     UserSetLastError
 *     W32GetCurrentThread
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall NtUserInjectGenericHidInput(char *a1, char *a2, unsigned int a3)
{
  char v6; // dl
  char v7; // dl
  unsigned int v8; // ebx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  int v11; // eax
  _BYTE *v12; // rsi
  char v13; // dl
  ULONG v14; // ecx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  char v17; // r8
  USHORT v18; // ax
  char v19; // dl
  int v20; // ecx
  char v21; // dl
  NTSTATUS v22; // edi
  char v23; // dl
  char v24; // di
  char v25; // si
  unsigned int Count; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-78h]
  __int64 v31; // [rsp+40h] [rbp-58h]
  __int64 v32; // [rsp+48h] [rbp-50h]
  PVOID Object; // [rsp+60h] [rbp-38h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-30h] BYREF
  int v35; // [rsp+B8h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v32) = HIDWORD(a2);
    HIDWORD(v31) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      BugCheckParameter4,
      2u,
      0xEu,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v34, "InjectGenericHidInput", 0LL);
  LOBYTE(v35) = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)&v35);
  Object = 0LL;
  if ( (_BYTE)v35 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0xFu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v8 = 0;
    UserSetLastError(5);
    goto LABEL_102;
  }
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v10 = 0;
    }
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x10u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v8 = 0;
    UserSetLastError(87);
LABEL_95:
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v24 = 0;
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v31) = UserGetLastError();
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        gBaseLog,
        2u,
        2u,
        0x18u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v31);
    }
    goto LABEL_102;
  }
  v11 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  v12 = Object;
  if ( v11 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v13 = 0;
    }
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v31) = v11;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v13,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x11u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v31);
    }
    v14 = 6;
    goto LABEL_35;
  }
  if ( !_bittest((const signed __int32 *)Object + 64, 0xDu) )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_46;
    }
    v18 = 18;
LABEL_45:
    WPP_RECORDER_AND_TRACE_SF_(
      v15->Logger,
      v16,
      v17,
      gBaseLog,
      2u,
      2u,
      v18,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_46:
    v14 = 87;
LABEL_35:
    v8 = 0;
LABEL_36:
    UserSetLastError(v14);
    goto LABEL_92;
  }
  if ( (unsigned int)ApiSetEditionIsRIMInjectionBlocked((__int64)Object + 72) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v19 = 0;
    }
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x13u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v14 = 5;
    goto LABEL_35;
  }
  if ( v12[120] != 2 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_46;
    }
    v18 = 20;
    goto LABEL_45;
  }
  if ( (*((_DWORD *)v12 + 68) & 0x80u) != 0 )
  {
    v20 = *(_DWORD *)(*((_QWORD *)v12 + 68) + 360LL);
    if ( (v20 & 8) != 0 && (v20 & 0x2000) == 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v16 = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v18 = 21;
      goto LABEL_45;
    }
  }
  if ( *(unsigned __int16 *)(*((_QWORD *)v12 + 66) + 44LL) != a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v21 = 0;
    }
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v32) = *(unsigned __int16 *)(*((_QWORD *)v12 + 66) + 44LL);
      LODWORD(v31) = a3;
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v21,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x16u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v31,
        v32);
    }
    goto LABEL_46;
  }
  v22 = RIMIDE_InjectGenericHidInput((__int64)v12, 1, a2, a3);
  if ( v22 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v23 = 0;
    }
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v31) = v22;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v23,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x17u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v31);
    }
    v8 = 0;
    v14 = RtlNtStatusToDosError(v22);
    goto LABEL_36;
  }
  v8 = 1;
LABEL_92:
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
  if ( !v8 )
  {
    goto LABEL_95;
  }
LABEL_102:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE((__int64)v9) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      v35 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      v35 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      v35 = 0x20000;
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
    LODWORD(v31) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v31);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v28 = SGDGetUserSessionState(v27);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v28 + 8));
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v34);
  return v8;
}
