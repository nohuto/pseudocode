/*
 * XREFs of ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800054B0
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180004E30 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180005EC0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180003830 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     _Init_thread_footer @ 0x180010CF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180010D68 (_Init_thread_header.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001AA9C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18001EF14 (WPP_SF_sl_ea_18001EF14.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 *     ?IsTouchDisabled@@YA_NXZ @ 0x180021B10 (-IsTouchDisabled@@YA_NXZ.c)
 */

void __fastcall CServiceModule::OnSystemTextInputProcessRequest(CServiceModule *this, struct CPenSession *a2)
{
  __int64 v4; // rcx
  int SystemMetrics; // edi
  int v6; // eax
  void *v7; // rcx
  const struct CPenProcessInfo *v8; // rdx
  bool v9; // zf
  const struct CPenProcessInfo *v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      (int)&unk_1800335CD);
  if ( dword_18003C0A0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18003C0A0);
    if ( dword_18003C0A0 == -1 )
    {
      byte_18003BDEC = IsTouchDisabled();
      Init_thread_footer(&dword_18003C0A0);
    }
  }
  SystemMetrics = 0;
  v6 = 0;
  if ( !byte_18003BDEC )
  {
    SystemMetrics = GetSystemMetrics(94);
    v6 = GetSystemMetrics(95);
  }
  *((_DWORD *)this + 20) = v6;
  *((_BYTE *)this + 64) = SystemMetrics != 0;
  *((_DWORD *)this + 19) = SystemMetrics | *((_DWORD *)this + 19) & 0xFFFFFFF0;
  v7 = (void *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    if ( SystemMetrics )
      SetEvent(v7);
    else
      ResetEvent(v7);
  }
  if ( *((_BYTE *)this + 64) || *((_BYTE *)a2 + 8) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        110,
        (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest",
        *((_DWORD *)a2 + 1));
    v8 = (const struct CPenProcessInfo *)*((_QWORD *)this + 72);
    v13 = 1LL;
    v9 = *((_DWORD *)v8 + 3) == 0;
    LODWORD(v11) = 1;
    v12 = 1LL;
    HIDWORD(v11) = v9;
    CServiceModule::StartPenProcessAsSystem((HANDLE *)this, v8, a2, (const struct CPenProcessStartInfo *)&v11);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        111LL,
        &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
        "PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest");
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetImpl'::`2'::impl,
    1LL);
  v10 = (const struct CPenProcessInfo *)*((_QWORD *)this + 74);
  v11 = 1LL;
  v12 = 1LL;
  v13 = 1LL;
  CServiceModule::StartPenProcessAsSystem((HANDLE *)this, v10, a2, (const struct CPenProcessStartInfo *)&v11);
  *((_BYTE *)a2 + 9) = 1;
}
