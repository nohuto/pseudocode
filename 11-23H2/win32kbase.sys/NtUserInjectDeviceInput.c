/*
 * XREFs of NtUserInjectDeviceInput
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
 *     RIMIDEInjectDeviceInput
 *     UserGetLastError
 *     UserSetLastError
 *     W32GetCurrentThread
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall NtUserInjectDeviceInput(char *a1, NSInstrumentation::CLeakTrackingAllocator *a2, unsigned int a3)
{
  char v5; // dl
  signed __int32 *v6; // r13
  char v7; // dl
  int v8; // esi
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  unsigned __int64 v11; // rsi
  int v12; // r9d
  char v13; // dl
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // dl
  char v16; // r8
  USHORT v17; // r9
  ULONG64 v18; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v19; // rcx
  __int64 v20; // r8
  char v21; // dl
  ULONG v22; // ecx
  int v23; // eax
  PVOID QuotaZInit; // rax
  __int64 v25; // r12
  int v26; // eax
  NTSTATUS v27; // r15d
  char v28; // dl
  char v29; // dl
  char v30; // r14
  char v31; // r15
  unsigned int Count; // eax
  __int64 v33; // rcx
  __int64 v34; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-98h]
  __int64 v37; // [rsp+40h] [rbp-78h]
  const signed __int32 *v38; // [rsp+70h] [rbp-48h] BYREF
  void *v39; // [rsp+78h] [rbp-40h]
  __int64 *v40[2]; // [rsp+80h] [rbp-38h] BYREF
  int v42; // [rsp+D8h] [rbp+20h] BYREF

  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v37) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      BugCheckParameter4,
      2u,
      0x46u,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v40, "InjectDeviceInput", 0LL);
  LOBYTE(v42) = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)&v42);
  v6 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( (_BYTE)v42 )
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
        0x47u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v8 = 0;
    UserSetLastError(5);
    goto LABEL_115;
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
        0x48u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v8 = 0;
    UserSetLastError(87);
    goto LABEL_103;
  }
  v11 = 12LL * a3;
  if ( v11 > 0xFFFFFFFF )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v29 = 0;
    }
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v37) = a3;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v29,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x49u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v37);
    }
    goto LABEL_100;
  }
  v12 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, (PVOID *)&v38);
  if ( v12 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v13 = 0;
    }
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v37) = v12;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v13,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x4Au,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v37);
    }
    v8 = 0;
    UserSetLastError(6);
    v6 = (signed __int32 *)v38;
    goto LABEL_103;
  }
  v6 = (signed __int32 *)v38;
  if ( !_bittest(v38 + 64, 0xDu) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_100;
    }
    v17 = 75;
LABEL_45:
    WPP_RECORDER_AND_TRACE_SF_(
      v14->Logger,
      v15,
      v16,
      gBaseLog,
      2u,
      2u,
      v17,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_100:
    v22 = 87;
LABEL_101:
    v8 = 0;
LABEL_102:
    UserSetLastError(v22);
    goto LABEL_103;
  }
  if ( (unsigned int)ApiSetEditionIsRIMInjectionBlocked((__int64)(v38 + 18)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v21 = 0;
    }
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x4Cu,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v22 = 5;
    goto LABEL_101;
  }
  if ( *((_BYTE *)v6 + 120) != 2 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_100;
    }
    v17 = 77;
    goto LABEL_45;
  }
  if ( (v6[68] & 0x80u) != 0 )
  {
    v19 = (NSInstrumentation::CLeakTrackingAllocator *)*(unsigned int *)(*((_QWORD *)v6 + 68) + 360LL);
    if ( ((unsigned __int8)v19 & 8) == 0 || (v23 = 1, ((unsigned __int16)v19 & 0x2000) != 0) )
    {
      v23 = 0;
    }
    if ( v23 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v15 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_100;
      }
      v17 = 78;
      goto LABEL_45;
    }
  }
  if ( v11 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v19, v18, v20) == 0 ? 3 : 0) & (unsigned __int8)a2) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v19 = (NSInstrumentation::CLeakTrackingAllocator *)((char *)a2 + v11);
    v18 = MmUserProbeAddress;
    if ( (unsigned __int64)a2 + v11 > MmUserProbeAddress || v19 < a2 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v19, v18, (unsigned int)v11, 0x74697355u);
  v25 = (__int64)QuotaZInit;
  v39 = QuotaZInit;
  if ( !QuotaZInit )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(QuotaZInit, a2, (unsigned int)v11);
  v26 = RIMIDEInjectDeviceInput((__int64)v6, v25, a3, 4u);
  v27 = v26;
  if ( v26 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v28 = 0;
    }
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v37) = v26;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v28,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x50u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v37);
    }
    v8 = 0;
    v22 = RtlNtStatusToDosError(v27);
    goto LABEL_102;
  }
  v8 = 1;
LABEL_103:
  if ( v39 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v39);
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  if ( !v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v30 = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v37) = UserGetLastError();
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        gBaseLog,
        2u,
        2u,
        0x51u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v37);
    }
  }
LABEL_115:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE((__int64)v9) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      v42 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      v42 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      v42 = 0x20000;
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
    LODWORD(v37) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 37LL, 0LL, 0LL, 0LL, 0LL, 0LL, v37);
  }
  if ( gptiCurrent && W32GetCurrentThread() )
  {
    *((_DWORD *)PtiCurrentShared() + 389) = 0;
  }
  gptiCurrent = 0LL;
  EtwTraceReleaseUserCrit();
  v34 = SGDGetUserSessionState(v33);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v34 + 8));
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v40);
  return v8;
}
