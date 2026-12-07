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
  __int64 v11; // r15
  char v12; // dl
  int v13; // esi
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int64 v15; // rcx
  SIZE_T v16; // rsi
  char *QuotaZInit; // rax
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // dl
  char v20; // r8
  USHORT v21; // r9
  ULONG v22; // ecx
  int v23; // eax
  char v24; // dl
  int v25; // eax
  char v26; // dl
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  char v28; // dl
  char v29; // r8
  USHORT v30; // r9
  int v31; // eax
  NTSTATUS v32; // r14d
  char v33; // dl
  char v34; // dl
  char v35; // r14
  char v36; // r15
  unsigned int Count; // eax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v41; // [rsp+40h] [rbp-78h]
  char *v42; // [rsp+60h] [rbp-58h]
  __int64 *v43[10]; // [rsp+68h] [rbp-50h] BYREF
  int v45; // [rsp+D0h] [rbp+18h] BYREF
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
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v43, "InjectKeyboardInput", 0LL);
  LOBYTE(v45) = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)&v45);
  v42 = 0LL;
  v5 = 0LL;
  Object = 0LL;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
  v11 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (_BYTE)v45 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v12 = 0;
    }
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x2Bu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v13 = 0;
    UserSetLastError(5);
    goto LABEL_115;
  }
  if ( (unsigned int)(v2 - 1) > 0xF )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v34 = 0;
    }
    if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v41) = v2;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v34,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x2Cu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v41);
    }
    goto LABEL_100;
  }
  v15 = 3 * v2;
  v16 = 24 * v2;
  if ( v16 )
  {
    if ( ((PsGetCurrentProcessWow64Process() == 0 ? 3 : 0) & (unsigned __int8)Src) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v15 = (unsigned __int64)&Src[v16];
    v10 = MmUserProbeAddress;
    if ( (unsigned __int64)&Src[v16] > MmUserProbeAddress || v15 < (unsigned __int64)Src )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                         (NSInstrumentation::CLeakTrackingAllocator *)v15,
                         v10,
                         v16,
                         0x6B697355u);
  v42 = QuotaZInit;
  if ( !QuotaZInit )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(QuotaZInit, Src, v16);
  if ( *(_QWORD *)(v11 + 928) == -1LL )
  {
    if ( !(unsigned int)RIMIDECheckCurrentProcessForInjectionCapability() )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v19 = 0;
      }
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v19 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_39;
      }
      v21 = 46;
LABEL_38:
      WPP_RECORDER_AND_TRACE_SF_(
        v18->Logger,
        v19,
        v20,
        gBaseLog,
        2u,
        2u,
        v21,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_39:
      v22 = 5;
LABEL_101:
      v13 = 0;
LABEL_102:
      UserSetLastError(v22);
      goto LABEL_103;
    }
    v23 = RIMIDECreatePseudoMouseOrKeyboardDevice(1u, (__int64 *)(v11 + 928));
    if ( v23 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v24 = 0;
      }
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v41) = v23;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v24,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0x2Fu,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v41);
      }
      v22 = 1359;
      goto LABEL_101;
    }
  }
  v25 = RawInputManagerDeviceObjectResolveHandle(*(char **)(v11 + 928), 3u, 1, &Object);
  if ( v25 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v26 = 0;
    }
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v41) = v25;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v26,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x30u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v41);
    }
    v13 = 0;
    UserSetLastError(6);
    v5 = Object;
    goto LABEL_103;
  }
  v5 = Object;
  if ( (*((_DWORD *)Object + 64) & 0x2000) == 0 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v28 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v28 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_100;
    }
    v30 = 49;
LABEL_66:
    WPP_RECORDER_AND_TRACE_SF_(
      v27->Logger,
      v28,
      v29,
      gBaseLog,
      2u,
      2u,
      v30,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_100:
    v22 = 87;
    goto LABEL_101;
  }
  if ( (unsigned int)ApiSetEditionIsRIMInjectionBlocked((__int64)Object + 72) )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v19 = 0;
    }
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v19 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v21 = 50;
    goto LABEL_38;
  }
  if ( v5[120] != 1 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v28 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v28 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_100;
    }
    v30 = 51;
    goto LABEL_66;
  }
  v31 = RIMIDEInjectKeyboardFromKeybdInputStruct((__int64)v5, (__int64)v42, a2);
  v32 = v31;
  if ( v31 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v33 = 0;
    }
    if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v41) = v31;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v33,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x34u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v41);
    }
    v13 = 0;
    v22 = RtlNtStatusToDosError(v32);
    goto LABEL_102;
  }
  v13 = 1;
LABEL_103:
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( v42 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v42);
  }
  if ( !v13 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v35 = 0;
    }
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v41) = UserGetLastError();
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        gBaseLog,
        2u,
        2u,
        0x35u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v41);
    }
  }
LABEL_115:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE((__int64)v14) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      v45 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      v45 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      v45 = 0x20000;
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
    LODWORD(v41) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v41);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v39 = SGDGetUserSessionState(v38);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v39 + 8));
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v43);
  return v13;
}
