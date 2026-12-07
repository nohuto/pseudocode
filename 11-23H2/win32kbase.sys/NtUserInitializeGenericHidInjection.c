/*
 * XREFs of NtUserInitializeGenericHidInjection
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
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDE_CreateGenericHidDevice
 *     RIMIDECheckCurrentProcessForInjectionCapability
 *     UserSetLastError
 *     W32GetCurrentThread
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserInitializeGenericHidInjection(_OWORD *a1, _QWORD *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // dl
  char v6; // r8
  USHORT v7; // r9
  int v8; // edi
  ULONG64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  ULONG64 v13; // r8
  NSInstrumentation::CLeakTrackingAllocator *v14; // rcx
  ULONG64 v15; // rdx
  unsigned __int16 epi16; // r14
  __int64 CurrentProcessWow64Process; // rax
  SIZE_T v18; // rdi
  __int64 v19; // rax
  const void *v20; // rsi
  const void *v21; // rsi
  int v22; // eax
  __int64 v23; // rcx
  unsigned int Count; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v31; // [rsp+40h] [rbp-C8h]
  char v32; // [rsp+50h] [rbp-B8h]
  char v33; // [rsp+51h] [rbp-B7h]
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  _OWORD v35[6]; // [rsp+80h] [rbp-88h] BYREF
  int v36; // [rsp+120h] [rbp+18h] BYREF
  int v37; // [rsp+128h] [rbp+20h]

  while ( 1 )
  {
    LOBYTE(v36) = 0;
    EnterLeaveCritMitRitHandOffHazard::Enter((Enter *)&v36);
    v34 = 0LL;
    memset(v35, 0, 0x40uLL);
    v32 = 0;
    v33 = 0;
    if ( (_BYTE)v36 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v5 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v5 = 0;
      }
      v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v5 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_10;
      }
      v7 = 12;
LABEL_9:
      WPP_RECORDER_AND_TRACE_SF_(
        v4->Logger,
        v5,
        v6,
        gBaseLog,
        2u,
        2u,
        v7,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_10:
      v8 = 0;
      UserSetLastError(5);
      goto LABEL_72;
    }
    if ( !(unsigned int)RIMIDECheckCurrentProcessForInjectionCapability() )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v5 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v5 = 0;
      }
      v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v5 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_10;
      }
      v7 = 13;
      goto LABEL_9;
    }
    if ( ((PsGetCurrentProcessWow64Process(v11, v10, v12) == 0 ? 3 : 0) & (unsigned __int8)a1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v14 = (NSInstrumentation::CLeakTrackingAllocator *)(a1 + 4);
    v15 = MmUserProbeAddress;
    if ( (unsigned __int64)(a1 + 4) > MmUserProbeAddress || v14 < (NSInstrumentation::CLeakTrackingAllocator *)a1 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v35[0] = *a1;
    v35[1] = a1[1];
    v35[2] = a1[2];
    v35[3] = a1[3];
    epi16 = _mm_extract_epi16((__m128i)v35[3], 4);
    if ( epi16 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v14, MmUserProbeAddress, v13);
      if ( ((CurrentProcessWow64Process == 0 ? 3 : 0) & LOBYTE(v35[3])) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v14 = *(NSInstrumentation::CLeakTrackingAllocator **)&v35[3];
      v15 = *(_QWORD *)&v35[3] + epi16;
      v13 = MmUserProbeAddress;
      if ( v15 > MmUserProbeAddress || v15 < *(_QWORD *)&v35[3] )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    v18 = WORD4(v35[2]);
    if ( WORD4(v35[2]) )
    {
      v19 = PsGetCurrentProcessWow64Process(v14, v15, v13);
      if ( ((v19 == 0 ? 3 : 0) & LOBYTE(v35[2])) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v14 = *(NSInstrumentation::CLeakTrackingAllocator **)&v35[2];
      v15 = *(_QWORD *)&v35[2] + v18;
      if ( *(_QWORD *)&v35[2] + v18 > MmUserProbeAddress || v15 < *(_QWORD *)&v35[2] )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      if ( (_WORD)v18 )
      {
        v20 = *(const void **)&v35[2];
        *(_QWORD *)&v35[2] = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v14, v15, v18, 0x74697355u);
        if ( !*(_QWORD *)&v35[2] )
        {
          goto LABEL_38;
        }
        v32 = 1;
        memmove(*(void **)&v35[2], v20, v18);
      }
    }
    if ( epi16 )
    {
      break;
    }
LABEL_43:
    if ( !*(_QWORD *)&v35[2] )
    {
      goto LABEL_44;
    }
    v22 = RIMIDE_CreateGenericHidDevice((__int64)v35, &v34);
    if ( v22 >= 0 )
    {
      v9 = MmUserProbeAddress;
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (_QWORD *)MmUserProbeAddress;
      }
      *a2 = v34;
      v8 = 1;
      goto LABEL_68;
    }
    if ( v22 != -2147483631 )
    {
LABEL_44:
      v8 = 0;
      UserSetLastError(87);
      goto LABEL_68;
    }
    if ( qword_1C028E058 )
    {
      qword_1C028E058();
    }
    if ( IS_USERCRIT_OWNED_EXCLUSIVE(v23) )
    {
      if ( gcInHMDestroyUnlockedObjectWorker )
      {
        v37 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
      }
      if ( gphePrimaryDestroyTarget )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
      }
      if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
      {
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
    v26 = SGDGetUserSessionState(v25);
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v26 + 8));
  }
  v21 = *(const void **)&v35[3];
  *(_QWORD *)&v35[3] = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v14, v15, epi16, 0x74697355u);
  if ( *(_QWORD *)&v35[3] )
  {
    v33 = 1;
    memmove(*(void **)&v35[3], v21, epi16);
    goto LABEL_43;
  }
LABEL_38:
  v8 = 0;
  UserSetLastError(8);
LABEL_68:
  if ( v32 )
  {
    Win32FreePool(*(char **)&v35[2]);
  }
  if ( v33 )
  {
    Win32FreePool(*(char **)&v35[3]);
  }
LABEL_72:
  if ( qword_1C028E058 )
  {
    qword_1C028E058();
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE(v9) )
  {
    if ( gcInHMDestroyUnlockedObjectWorker )
    {
      v36 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1170);
    }
    if ( gphePrimaryDestroyTarget )
    {
      v36 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
    }
    if ( gcDeferredDestroyTargets > gcSecondaryDestroyTargets )
    {
      v36 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1184);
    }
    gcInHMDestroyUnlockedObjectWorker = 0;
    gphePrimaryDestroyTarget = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList();
  }
  v27 = AtomicExecutionCheck::GetCount();
  if ( v27 )
  {
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x160u, v27, 0LL, 0LL, 0LL);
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
  return v8;
}
