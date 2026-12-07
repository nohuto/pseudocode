/*
 * XREFs of NtUserSetFeatureReportResponse
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDECheckCurrentProcessForInjectionCapability
 *     RIMIDEResetPointerDeviceMaxCount
 *     UserSetLastError
 *     W32GetCurrentThread
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserSetFeatureReportResponse(
        char *a1,
        NSInstrumentation::CLeakTrackingAllocator *a2,
        unsigned int a3)
{
  __int64 v3; // r13
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // dl
  char v8; // r8
  USHORT v9; // r9
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rdi
  ULONG64 v13; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v14; // rcx
  __int64 v15; // r8
  size_t v16; // r14
  char *QuotaZInit; // rax
  char *v18; // rdi
  int v19; // eax
  PVOID v20; // r15
  _DWORD *v21; // rsi
  unsigned int v22; // r9d
  signed int *v23; // r12
  signed int v24; // edx
  int v25; // r8d
  int v26; // eax
  unsigned int Count; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v31; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+60h] [rbp-48h] BYREF
  char *v33; // [rsp+68h] [rbp-40h]
  int v34; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  Object = 0LL;
  v33 = 0LL;
  LOBYTE(v34) = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)&v34);
  if ( (_BYTE)v34 )
  {
    v6 = WPP_GLOBAL_Control;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v7 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_11;
    }
    v9 = 28;
LABEL_10:
    WPP_RECORDER_AND_TRACE_SF_(
      v6->Logger,
      v7,
      v8,
      gBaseLog,
      2u,
      2u,
      v9,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_11:
    v10 = 0;
    UserSetLastError(5);
    goto LABEL_62;
  }
  if ( (unsigned int)(v3 - 1) > 6 || (v12 = 12 * v3, (unsigned __int64)(12 * v3) > 0xFFFFFFFF) )
  {
    v10 = 0;
    UserSetLastError(87);
    goto LABEL_62;
  }
  if ( !(unsigned int)RIMIDECheckCurrentProcessForInjectionCapability() )
  {
    v6 = WPP_GLOBAL_Control;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v7 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_11;
    }
    v9 = 29;
    goto LABEL_10;
  }
  if ( v12 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v14, v13, v15) == 0 ? 3 : 0) & (unsigned __int8)a2) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v14 = (NSInstrumentation::CLeakTrackingAllocator *)((char *)a2 + v12);
    v13 = MmUserProbeAddress;
    if ( (unsigned __int64)a2 + v12 > MmUserProbeAddress || v14 < a2 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  v16 = (unsigned int)v12;
  QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                         v14,
                         v13,
                         (unsigned int)v12,
                         0x74697355u);
  v18 = QuotaZInit;
  v33 = QuotaZInit;
  if ( !QuotaZInit )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(QuotaZInit, a2, v16);
  v19 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  v20 = Object;
  v11 = (__int64)Object + 72;
  if ( !Object )
  {
    v11 = 0LL;
  }
  if ( v19 < 0 )
  {
    goto LABEL_56;
  }
  if ( (*(_DWORD *)(v11 + 200) & 0x80u) == 0 )
  {
    goto LABEL_56;
  }
  v21 = *(_DWORD **)(v11 + 472);
  if ( *(_DWORD *)(*((_QWORD *)Object + 57) + 16LL) || (v21[90] & 0x2000) == 0 )
  {
    goto LABEL_56;
  }
  v22 = 0;
  v34 = 0;
  if ( (_DWORD)v3 )
  {
    v23 = (signed int *)(v18 + 4);
    while ( 1 )
    {
      v11 = *((unsigned __int16 *)v23 - 2);
      if ( (_WORD)v11 != 13 )
      {
        break;
      }
      if ( *((_WORD *)v23 - 1) == 85 )
      {
        v24 = *v23;
        if ( *v23 > 256 || (v25 = v21[6], (unsigned int)(v25 - 1) > 3) )
        {
          v25 = v21[6];
          if ( v25 != 7 || v24 > 5 )
          {
            break;
          }
        }
        v11 = (unsigned int)v21[192];
        v26 = v11 - 1;
        if ( v25 != 7 )
        {
          v26 = v21[192];
        }
        if ( v24 != v26 )
        {
          if ( !(unsigned int)RIMIDEResetPointerDeviceMaxCount(v21, v24) )
          {
            break;
          }
          v22 = v34;
        }
      }
      else
      {
        if ( *((_WORD *)v23 - 1) != 89 || v21[6] != 7 || (unsigned int)*v23 > 1 )
        {
          break;
        }
        v21[238] = *v23;
      }
      v34 = ++v22;
      v23 += 3;
      if ( v22 >= (unsigned int)v3 )
      {
        goto LABEL_55;
      }
    }
LABEL_56:
    v10 = 0;
    UserSetLastError(87);
    goto LABEL_57;
  }
LABEL_55:
  v10 = 1;
LABEL_57:
  if ( v20 )
  {
    ObfDereferenceObject(v20);
  }
  if ( v18 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v18);
  }
LABEL_62:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE(v11) )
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
  v29 = SGDGetUserSessionState(v28);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v29 + 8));
  return v10;
}
