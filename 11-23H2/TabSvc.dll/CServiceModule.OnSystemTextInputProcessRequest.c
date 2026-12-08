/*
 * XREFs of ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ
 *     ?_IsRailSession@CServiceModule@@AEAA_NK@Z
 *     ?IsTouchDisabled@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 */

void __fastcall CServiceModule::OnSystemTextInputProcessRequest(
        CServiceModule *this,
        struct CPenSession *a2,
        __int64 a3,
        int *a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rdx
  int SystemMetrics; // esi
  int v11; // eax
  void *v12; // rcx
  CServiceModule *v13; // rcx
  __int64 v14; // r8
  int *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  bool v18; // zf
  __int64 v19; // rdx
  __int64 v20; // r8
  int *v21; // r9
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  unsigned __int16 v23; // dx
  __int64 v24; // rdx
  const unsigned __int16 **v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  int *v28; // r9
  __int64 v29; // [rsp+20h] [rbp-38h]
  __int64 v30; // [rsp+30h] [rbp-28h] BYREF
  __int64 v31; // [rsp+38h] [rbp-20h]
  __int64 v32; // [rsp+40h] [rbp-18h]

  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v6,
      byte_180035A91);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4)
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x71u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest",
      *((_DWORD *)a2 + 1));
  }
  v9 = 4LL;
  if ( dword_18003F130 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18003F130);
    if ( dword_18003F130 == -1 )
    {
      byte_18003EE1C = IsTouchDisabled();
      Init_thread_footer(&dword_18003F130);
    }
  }
  SystemMetrics = 0;
  v11 = 0;
  if ( !byte_18003EE1C )
  {
    SystemMetrics = GetSystemMetrics(94);
    v11 = GetSystemMetrics(95);
  }
  *((_DWORD *)this + 20) = v11;
  *((_BYTE *)this + 64) = SystemMetrics != 0;
  *((_DWORD *)this + 19) = SystemMetrics | *((_DWORD *)this + 19) & 0xFFFFFFF0;
  v12 = (void *)*((_QWORD *)this + 20);
  if ( v12 )
  {
    if ( SystemMetrics )
    {
      SetEvent(v12);
    }
    else
    {
      ResetEvent(v12);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl,
         v9,
         v7,
         v8) )
  {
    if ( (*((_BYTE *)this + 64) || *((_BYTE *)a2 + 8)) && !CServiceModule::_IsRailSession(v13, *((_DWORD *)a2 + 1)) )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
              `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
              v16,
              v14,
              v15)
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        LODWORD(v29) = *((_DWORD *)a2 + 1);
        WPP_SF_sl(
          WPP_GLOBAL_Control->Logger,
          0x72u,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest",
          v29);
      }
      v17 = *((_QWORD *)this + 72);
      v32 = 1LL;
      v18 = *(_DWORD *)(v17 + 12) == 0;
      LODWORD(v30) = 1;
      v31 = 1LL;
      HIDWORD(v30) = v18;
      CServiceModule::StartPenProcessAsSystem(
        (HANDLE *)this,
        (const unsigned __int16 **)v17,
        a2,
        (const struct CPenProcessStartInfo *)&v30);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
              `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
              v19,
              v20,
              v21) )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
        {
          v23 = 115;
LABEL_35:
          WPP_SF_s(
            v22->Logger,
            v23,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest");
        }
      }
    }
  }
  else if ( *((_BYTE *)this + 64) || *((_BYTE *)a2 + 8) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      LODWORD(v29) = *((_DWORD *)a2 + 1);
      WPP_SF_sl(
        WPP_GLOBAL_Control->Logger,
        0x74u,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest",
        v29);
    }
    v24 = *((_QWORD *)this + 72);
    v32 = 1LL;
    v18 = *(_DWORD *)(v24 + 12) == 0;
    LODWORD(v30) = 1;
    v31 = 1LL;
    HIDWORD(v30) = v18;
    CServiceModule::StartPenProcessAsSystem(
      (HANDLE *)this,
      (const unsigned __int16 **)v24,
      a2,
      (const struct CPenProcessStartInfo *)&v30);
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      v23 = 117;
      goto LABEL_35;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetImpl'::`2'::impl,
    1u,
    v14,
    v15);
  v25 = (const unsigned __int16 **)*((_QWORD *)this + 74);
  v30 = 1LL;
  v31 = 1LL;
  v32 = 1LL;
  CServiceModule::StartPenProcessAsSystem((HANDLE *)this, v25, a2, (const struct CPenProcessStartInfo *)&v30);
  *((_BYTE *)a2 + 9) = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
         v26,
         v27,
         v28)
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x76u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest");
  }
}
