/*
 * XREFs of NtUserInjectMouseInput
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
 *     RIMIDEInjectMouseFromMouseInputStruct
 *     UserGetLastError
 *     UserSetLastError
 *     W32GetCurrentThread
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall NtUserInjectMouseInput(char *Src, unsigned int a2)
{
  __int64 v2; // rsi
  char v4; // dl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // dl
  int v9; // esi
  _UNKNOWN **v10; // rcx
  _BYTE *v11; // r13
  __int64 CurrentProcessWin32Process; // rax
  ULONG64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int64 v16; // r14
  SIZE_T v17; // rsi
  char *QuotaZInit; // rax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // dl
  char v21; // r8
  USHORT v22; // r9
  int v23; // ecx
  int v24; // eax
  char v25; // dl
  int v26; // eax
  char v27; // dl
  char v28; // dl
  char v29; // dl
  char *v30; // r15
  int v31; // eax
  NTSTATUS v32; // r14d
  char v33; // dl
  ULONG v34; // eax
  char v35; // dl
  char v36; // r15
  char v37; // r12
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
      0x1Eu,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
      Src,
      v2);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v44, "InjectMouseInput", 0LL);
  LOBYTE(v46) = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)&v46);
  if ( (_BYTE)v46 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x1Fu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v9 = 0;
    UserSetLastError(5);
    goto LABEL_115;
  }
  v43 = 0LL;
  v11 = 0LL;
  Object = 0LL;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6, v5, v7);
  v16 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v16 = v14 & CurrentProcessWin32Process;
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
        0x20u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v42);
    }
    goto LABEL_100;
  }
  v17 = 32 * v2;
  if ( v17 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v14, v13, v15) == 0 ? 3 : 0) & (unsigned __int8)Src) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v14 = (unsigned __int64)&Src[v17];
    v13 = MmUserProbeAddress;
    if ( (unsigned __int64)&Src[v17] > MmUserProbeAddress || v14 < (unsigned __int64)Src )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                         (NSInstrumentation::CLeakTrackingAllocator *)v14,
                         v13,
                         v17,
                         0x6D697355u);
  v43 = QuotaZInit;
  if ( !QuotaZInit )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(QuotaZInit, Src, v17);
  if ( *(_QWORD *)(v16 + 920) != -1LL )
  {
LABEL_49:
    v26 = RawInputManagerDeviceObjectResolveHandle(*(char **)(v16 + 920), 3u, 1, &Object);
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
          0x24u,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v42);
      }
      v9 = 0;
      UserSetLastError(6);
      v11 = Object;
      goto LABEL_102;
    }
    v11 = Object;
    if ( (*((_DWORD *)Object + 64) & 0x2000) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v28 = 0;
      }
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0x25u,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
      }
      v9 = 0;
      UserSetLastError(87);
      goto LABEL_102;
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
      v22 = 38;
      goto LABEL_38;
    }
    if ( !v11[120] )
    {
      v30 = v43;
      v31 = RIMIDEInjectMouseFromMouseInputStruct((__int64)v11, (__int64)v43, a2);
      v32 = v31;
      if ( v31 >= 0 )
      {
        v9 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v33 = 0;
        }
        if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v42) = v31;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v33,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            2u,
            0x28u,
            (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
            v42);
        }
        v9 = 0;
        v34 = RtlNtStatusToDosError(v32);
        UserSetLastError(v34);
      }
      goto LABEL_103;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v29 = 0;
    }
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x27u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
LABEL_100:
    v23 = 87;
    goto LABEL_101;
  }
  if ( (unsigned int)RIMIDECheckCurrentProcessForInjectionCapability() )
  {
    v24 = RIMIDECreatePseudoMouseOrKeyboardDevice(0, (__int64 *)(v16 + 920));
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
          0x23u,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v42);
      }
      v23 = 1359;
      goto LABEL_101;
    }
    goto LABEL_49;
  }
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
  v22 = 34;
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
  v9 = 0;
  UserSetLastError(v23);
LABEL_102:
  v30 = v43;
LABEL_103:
  if ( v30 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v30);
  }
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  if ( !v9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v36 = 0;
    }
    v10 = &WPP_RECORDER_INITIALIZED;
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
        0x29u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v42);
    }
  }
LABEL_115:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE((__int64)v10) )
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
  return v9;
}
