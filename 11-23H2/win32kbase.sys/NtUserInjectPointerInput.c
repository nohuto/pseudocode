/*
 * XREFs of NtUserInjectPointerInput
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
 *     RIMIDEInjectHIDReportFromPointerInfo
 *     UserGetLastError
 *     UserSetLastError
 *     W32GetCurrentThread
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall NtUserInjectPointerInput(char *a1, NSInstrumentation::CLeakTrackingAllocator *a2, unsigned int a3)
{
  __int64 v3; // r12
  char v6; // dl
  char v7; // dl
  int v8; // esi
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  PVOID v11; // r14
  char *v12; // r12
  int v13; // r9d
  char v14; // dl
  _DWORD *v15; // rsi
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  char v18; // r8
  USHORT v19; // ax
  int v20; // ecx
  ULONG64 v21; // rdx
  __int64 v22; // r8
  char v23; // dl
  NSInstrumentation::CLeakTrackingAllocator *v24; // rcx
  int v25; // eax
  int v26; // r13d
  __int64 v27; // rsi
  char *QuotaZInit; // rax
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  char v30; // dl
  char v31; // r8
  USHORT v32; // ax
  char v33; // dl
  unsigned int v34; // r8d
  NTSTATUS v35; // r14d
  char v36; // dl
  ULONG v37; // eax
  char v38; // dl
  char v39; // dl
  char v40; // r14
  char v41; // r15
  unsigned int Count; // eax
  __int64 v43; // rcx
  __int64 v44; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-A8h]
  __int64 v47; // [rsp+40h] [rbp-88h]
  __int64 v48; // [rsp+48h] [rbp-80h]
  char *v49; // [rsp+70h] [rbp-58h]
  PVOID v50; // [rsp+78h] [rbp-50h]
  _DWORD *v51; // [rsp+80h] [rbp-48h] BYREF
  __int64 *v52[3]; // [rsp+88h] [rbp-40h] BYREF
  int v53; // [rsp+E8h] [rbp+20h] BYREF

  v3 = a3;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v48) = HIDWORD(a2);
    HIDWORD(v47) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      BugCheckParameter4,
      2u,
      0x36u,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v52, "InjectPointerInput", 0LL);
  LOBYTE(v53) = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)&v53);
  v49 = 0LL;
  v51 = 0LL;
  if ( (_BYTE)v53 )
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
        0x37u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v8 = 0;
    UserSetLastError(5);
    goto LABEL_153;
  }
  if ( !(_DWORD)v3 )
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
        0x38u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v8 = 0;
    UserSetLastError(87);
    v11 = 0LL;
    goto LABEL_27;
  }
  v13 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, (PVOID *)&v51);
  if ( v13 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v14 = 0;
    }
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v47) = v13;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x39u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v47);
    }
    v8 = 0;
    UserSetLastError(6);
    v11 = v51;
    goto LABEL_27;
  }
  v15 = v51;
  v50 = v51;
  if ( (v51[64] & 0x2000) != 0 )
  {
    if ( (unsigned int)ApiSetEditionIsRIMInjectionBlocked((__int64)(v51 + 18)) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v23 = 0;
      }
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0x3Bu,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
      }
      v20 = 5;
      goto LABEL_47;
    }
    if ( (v15[68] & 0x80u) == 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v17 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v19 = 60;
      goto LABEL_45;
    }
    v24 = (NSInstrumentation::CLeakTrackingAllocator *)*((_QWORD *)v15 + 68);
    if ( (*((_DWORD *)v24 + 90) & 8) == 0 || (v25 = 1, (*((_DWORD *)v24 + 90) & 0x2000) != 0) )
    {
      v25 = 0;
    }
    if ( !v25 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v17 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v19 = 61;
      goto LABEL_45;
    }
    v26 = *((_DWORD *)v24 + 6);
    v27 = 152 * v3;
    if ( 152 * v3 )
    {
      if ( ((PsGetCurrentProcessWow64Process(v24, v21, v22) == 0 ? 3 : 0) & (unsigned __int8)a2) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v24 = (NSInstrumentation::CLeakTrackingAllocator *)((char *)a2 + v27);
      v21 = MmUserProbeAddress;
      if ( (unsigned __int64)a2 + v27 > MmUserProbeAddress || v24 < a2 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v24, v21, 152 * v3, 0x74697355u);
    v49 = QuotaZInit;
    if ( !QuotaZInit )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    memmove(QuotaZInit, a2, 152 * v3);
    if ( *(_DWORD *)v49 == 3 )
    {
      if ( v26 != 5 )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v30 = 0;
        }
        v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v30 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_95;
        }
        v32 = 63;
LABEL_94:
        LODWORD(v47) = v26;
        WPP_RECORDER_AND_TRACE_SF_d(
          v29->Logger,
          v30,
          v31,
          gBaseLog,
          2u,
          2u,
          v32,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v47);
LABEL_95:
        v8 = 0;
        UserSetLastError(87);
        goto LABEL_48;
      }
      if ( (_DWORD)v3 != 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v33 = 0;
        }
        if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v47) = v3;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v33,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            2u,
            0x40u,
            (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
            v47);
        }
        goto LABEL_46;
      }
    }
    else
    {
      if ( *(_DWORD *)v49 != 2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v39 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v39 = 0;
        }
        if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v47) = *(_DWORD *)v49;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v39,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            2u,
            0x43u,
            (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
            v47);
        }
        goto LABEL_46;
      }
      if ( v26 != 3 )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v30 = 0;
        }
        v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v30 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_95;
        }
        v32 = 65;
        goto LABEL_94;
      }
      v11 = v50;
      if ( (unsigned int)v3 > *(_DWORD *)(*((_QWORD *)v50 + 68) + 768LL) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v38 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v38 = 0;
        }
        if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v48) = *(_DWORD *)(*((_QWORD *)v50 + 68) + 768LL);
          LODWORD(v47) = v3;
          WPP_RECORDER_AND_TRACE_SF_dd(
            WPP_GLOBAL_Control->Logger,
            v38,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            2u,
            0x42u,
            (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
            v47,
            v48);
        }
        v8 = 0;
        UserSetLastError(87);
        goto LABEL_27;
      }
    }
    v34 = v3;
    v12 = v49;
    v35 = RIMIDEInjectHIDReportFromPointerInfo((__int64)v50, (__int64)v49, v34);
    if ( v35 >= 0 )
    {
      v8 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v36 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v36 = 0;
      }
      if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v47) = v35;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v36,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0x44u,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
          v47);
      }
      v8 = 0;
      v37 = RtlNtStatusToDosError(v35);
      UserSetLastError(v37);
    }
    v11 = v50;
    goto LABEL_141;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v17 = 0;
  }
  v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( !v17 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_46;
  }
  v19 = 58;
LABEL_45:
  WPP_RECORDER_AND_TRACE_SF_(
    v16->Logger,
    v17,
    v18,
    gBaseLog,
    2u,
    2u,
    v19,
    (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_46:
  v20 = 87;
LABEL_47:
  v8 = 0;
  UserSetLastError(v20);
LABEL_48:
  v11 = v50;
LABEL_27:
  v12 = v49;
LABEL_141:
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  if ( v12 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v12);
  }
  if ( !v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v40 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v40 = 0;
    }
    v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v47) = UserGetLastError();
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        gBaseLog,
        2u,
        2u,
        0x45u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v47);
    }
  }
LABEL_153:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE((__int64)v9) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      v53 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      v53 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      v53 = 0x20000;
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
    LODWORD(v47) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v47);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v44 = SGDGetUserSessionState(v43);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v44 + 8));
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v52);
  return v8;
}
