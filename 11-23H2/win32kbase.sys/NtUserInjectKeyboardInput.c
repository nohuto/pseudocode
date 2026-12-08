/*
 * XREFs of NtUserInjectKeyboardInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionIsRIMInjectionBlocked
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDECheckCurrentProcessForInjectionCapability
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     UserGetLastError
 *     UserSetLastError
 *     W32GetCurrentThread
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall NtUserInjectKeyboardInput(char *Src, unsigned int a2)
{
  __int64 v2; // rsi
  char v4; // dl
  _BYTE *v5; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 CurrentProcessWin32Process; // rax
  ULONG64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r15
  char v13; // dl
  int v14; // esi
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int64 v16; // rcx
  SIZE_T v17; // rsi
  char *QuotaZInit; // rax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // dl
  char v21; // r8
  USHORT v22; // r9
  ULONG v23; // ecx
  int v24; // eax
  char v25; // dl
  int v26; // eax
  char v27; // dl
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  char v29; // dl
  char v30; // r8
  USHORT v31; // r9
  int v32; // eax
  NTSTATUS v33; // r14d
  char v34; // dl
  char v35; // dl
  char v36; // r14
  char v37; // r15
  unsigned int Count; // eax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v42; // [rsp+40h] [rbp-78h]
  char *v43; // [rsp+60h] [rbp-58h]
  __int64 *v44[10]; // [rsp+68h] [rbp-50h] BYREF
  int v46; // [rsp+D0h] [rbp+18h] BYREF
  PVOID Object; // [rsp+D8h] [rbp+20h] BYREF

  v2 = a2;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      2u,
      0x2Au,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
      Src,
      v2);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v44, "InjectKeyboardInput", 0LL);
  LOBYTE(v46) = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)&v46);
  v43 = 0LL;
  v5 = 0LL;
  Object = 0LL;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
  v12 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (_BYTE)v46 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v13 = 0;
    }
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x2Bu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v14 = 0;
    UserSetLastError(5);
    goto LABEL_115;
  }
  if ( (unsigned int)(v2 - 1) > 0xF )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v35 = 0;
    }
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v42) = v2;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v35,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x2Cu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v42);
    }
    goto LABEL_100;
  }
  v16 = 3 * v2;
  v17 = 24 * v2;
  if ( v17 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v16, v10, v11) == 0 ? 3 : 0) & (unsigned __int8)Src) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v16 = (unsigned __int64)&Src[v17];
    v10 = MmUserProbeAddress;
    if ( (unsigned __int64)&Src[v17] > MmUserProbeAddress || v16 < (unsigned __int64)Src )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                         (NSInstrumentation::CLeakTrackingAllocator *)v16,
                         v10,
                         v17,
                         0x6B697355u);
  v43 = QuotaZInit;
  if ( !QuotaZInit )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(QuotaZInit, Src, v17);
  if ( *(_QWORD *)(v12 + 928) == -1LL )
  {
    if ( !(unsigned int)RIMIDECheckCurrentProcessForInjectionCapability() )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v20 = 0;
      }
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v20 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_39;
      }
      v22 = 46;
LABEL_38:
      WPP_RECORDER_AND_TRACE_SF_(
        v19->Logger,
        v20,
        v21,
        gBaseLog,
        2u,
        2u,
        v22,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_39:
      v23 = 5;
LABEL_101:
      v14 = 0;
LABEL_102:
      UserSetLastError(v23);
      goto LABEL_103;
    }
    v24 = RIMIDECreatePseudoMouseOrKeyboardDevice(1u, (__int64 *)(v12 + 928));
    if ( v24 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v25 = 0;
      }
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v42) = v24;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v25,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0x2Fu,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v42);
      }
      v23 = 1359;
      goto LABEL_101;
    }
  }
  v26 = RawInputManagerDeviceObjectResolveHandle(*(char **)(v12 + 928), 3u, 1, &Object);
  if ( v26 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v27 = 0;
    }
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v42) = v26;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v27,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x30u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v42);
    }
    v14 = 0;
    UserSetLastError(6);
    v5 = Object;
    goto LABEL_103;
  }
  v5 = Object;
  if ( (*((_DWORD *)Object + 64) & 0x2000) == 0 )
  {
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v29 = 0;
    }
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v29 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_100;
    }
    v31 = 49;
LABEL_66:
    WPP_RECORDER_AND_TRACE_SF_(
      v28->Logger,
      v29,
      v30,
      gBaseLog,
      2u,
      2u,
      v31,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_100:
    v23 = 87;
    goto LABEL_101;
  }
  if ( (unsigned int)ApiSetEditionIsRIMInjectionBlocked((__int64)Object + 72) )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v20 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v22 = 50;
    goto LABEL_38;
  }
  if ( v5[120] != 1 )
  {
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v29 = 0;
    }
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v29 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_100;
    }
    v31 = 51;
    goto LABEL_66;
  }
  v32 = RIMIDEInjectKeyboardFromKeybdInputStruct((__int64)v5, (__int64)v43, a2);
  v33 = v32;
  if ( v32 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v34 = 0;
    }
    if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v42) = v32;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v34,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x34u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v42);
    }
    v14 = 0;
    v23 = RtlNtStatusToDosError(v33);
    goto LABEL_102;
  }
  v14 = 1;
LABEL_103:
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( v43 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v43);
  }
  if ( !v14 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v36 = 0;
    }
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v42) = UserGetLastError();
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        gBaseLog,
        2u,
        2u,
        0x35u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v42);
    }
  }
LABEL_115:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE((__int64)v15) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      v46 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      v46 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      v46 = 0x20000;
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
    LODWORD(v42) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v42);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v40 = SGDGetUserSessionState(v39);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v40 + 8));
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v44);
  return v14;
}
