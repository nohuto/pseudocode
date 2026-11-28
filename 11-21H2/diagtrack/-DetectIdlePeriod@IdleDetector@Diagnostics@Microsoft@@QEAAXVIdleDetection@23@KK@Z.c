/*
 * XREFs of ?DetectIdlePeriod@IdleDetector@Diagnostics@Microsoft@@QEAAXVIdleDetection@23@KK@Z @ 0x180215F88
 * Callers:
 *     ?Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180215650 (-Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180075BAC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1800F9BCC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180138D08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x180199B40 (McTemplateU0zx_EventWriteTransfer.c)
 *     ?AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ @ 0x180215F00 (-AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IdleDetector::DetectIdlePeriod(__int64 a1, int a2, int a3)
{
  PTP_WORK ThreadpoolWork; // rax
  const char *v7; // r9
  const char *v8; // r9
  HANDLE EventW; // rax
  const char *v10; // r9
  int v11; // eax
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  const EVENT_DESCRIPTOR *v15; // rdx
  const wchar_t *v16; // r8
  signed __int32 v17[8]; // [rsp+8h] [rbp-79h] BYREF
  __int64 v18; // [rsp+28h] [rbp-59h] BYREF
  __int128 v19; // [rsp+38h] [rbp-49h]
  __m128i v20; // [rsp+48h] [rbp-39h] BYREF
  __int64 (__fastcall **v21)(); // [rsp+58h] [rbp-29h] BYREF
  __int128 v22; // [rsp+60h] [rbp-21h]
  __int64 (__fastcall ***v23)(); // [rsp+90h] [rbp+Fh]
  _QWORD v24[3]; // [rsp+98h] [rbp+17h] BYREF
  unsigned __int64 v25; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  Microsoft::Diagnostics::IdleDetector::AbortIdleDetection((Microsoft::Diagnostics::IdleDetector *)a1);
  ThreadpoolWork = CreateThreadpoolWork(Microsoft::Diagnostics::IdleDetector::RunWorkerThread, (PVOID)a1, 0LL);
  if ( !ThreadpoolWork )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      v7);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
    (__int64 *)a1,
    (__int64)ThreadpoolWork);
  if ( !*(_QWORD *)a1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      v8);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    (__int64 *)(a1 + 8),
    (__int64)EventW);
  if ( !*(_QWORD *)(a1 + 8) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      v10);
  v24[2] = 0LL;
  v25 = 7LL;
  LOWORD(v24[0]) = 0;
  v18 = 0LL;
  *(_QWORD *)&v19 = &v18;
  *((_QWORD *)&v19 + 1) = v24;
  v21 = off_180339D58;
  v22 = v19;
  v23 = &v21;
  v20 = *(__m128i *)&off_1803321D0;
  v11 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v20, (__int64)&v21, 1, 0xF003Fu);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      (const char *)(unsigned int)v11,
      v18);
  if ( a2 )
  {
    v12 = a2 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 1 || (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
            goto LABEL_27;
          v15 = (const EVENT_DESCRIPTOR *)&IdleDetection_PostResumeFromConnectedStandby_Start;
        }
        else
        {
          if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
            goto LABEL_27;
          v15 = (const EVENT_DESCRIPTOR *)&IdleDetection_PostResumeFromHybridboot_Start;
        }
      }
      else
      {
        if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
          goto LABEL_27;
        v15 = (const EVENT_DESCRIPTOR *)&IdleDetection_PostResumeFromHibernate_Start;
      }
    }
    else
    {
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
        goto LABEL_27;
      v15 = (const EVENT_DESCRIPTOR *)&IdleDetection_PostResumeFromSleep_Start;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
      goto LABEL_27;
    v15 = (const EVENT_DESCRIPTOR *)&IdleDetection_PostBoot_Start;
  }
  v16 = (const wchar_t *)v24;
  if ( v25 >= 8 )
    v16 = (const wchar_t *)v24[0];
  McTemplateU0zx_EventWriteTransfer(PerfTrackScenarioProvider_Context, v15, v16, v18);
LABEL_27:
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 36) = 900000;
  _InterlockedOr(v17, 0);
  SubmitThreadpoolWork(*(PTP_WORK *)a1);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
}
