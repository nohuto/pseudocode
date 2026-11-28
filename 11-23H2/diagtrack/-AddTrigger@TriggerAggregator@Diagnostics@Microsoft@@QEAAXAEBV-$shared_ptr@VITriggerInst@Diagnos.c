/*
 * XREFs of ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180128AB8
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A7BD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800030A4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU_tlgWrapperBinary@@3@Z @ 0x18000BE54 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18005DC54 (--0-$map@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-$allocator@U.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18005DEAC (--1-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-$pai.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005EE58 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1800ADA5C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x1800C12B0 (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C9A20 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180106180 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$v.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@QEAA@XZ @ 0x180162040 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$variant@V-$basic_st.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??1?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ @ 0x1801ED2A8 (--1-$unique_ptr@VProvider@tld@@U-$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x18025E870 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 *     ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x18027FC5C (-GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIMetricEventSet.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEB_K@Z @ 0x18029DED8 (--$find@X@-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     ??$make_unique@VProvider@tld@@PEB_W$0A@@std@@YA?AV?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@0@$$QEAPEB_W@Z @ 0x18029DFF4 (--$make_unique@VProvider@tld@@PEB_W$0A@@std@@YA-AV-$unique_ptr@VProvider@tld@@U-$default_delete@.c)
 *     _lambda_52144d6c5017b8fabcbcc1872a9a1b1e_::operator() @ 0x18029EA24 (_lambda_52144d6c5017b8fabcbcc1872a9a1b1e_--operator().c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1802A08D4 (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?IsEnabled@Provider@tld@@QEBA_NE_K@Z @ 0x1802A0C00 (-IsEnabled@Provider@tld@@QEBA_NE_K@Z.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802A0F0C (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 *     ?LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@5@@Z @ 0x1802A1064 (-LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1802A118C (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1802A1990 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A2A28 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
int __fastcall Microsoft::Diagnostics::TriggerAggregator::AddTrigger(
        __int64 a1,
        Microsoft::Diagnostics::ITriggerInst **a2)
{
  ULONGLONG UbiTime; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rsi
  _QWORD *v8; // r14
  int v9; // r8d
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // eax
  int v18; // ecx
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // eax
  int v24; // ecx
  int result; // eax
  const char *v26; // r9
  unsigned int v27; // eax
  int v28; // ecx
  __int64 v29; // r8
  Microsoft::Diagnostics::TriggerAggregator *v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rdx
  Microsoft::Diagnostics::LifetimeManager *v33; // rcx
  __int64 v34; // r8
  const char *v35; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v37; // rcx
  const void *v38; // rsi
  __int64 v39; // rax
  const wchar_t *v40; // rax
  unsigned __int8 v41; // dl
  unsigned __int64 v42; // r8
  const wchar_t *v43; // [rsp+40h] [rbp-1B8h] BYREF
  __int64 v44; // [rsp+48h] [rbp-1B0h] BYREF
  const wchar_t *v45; // [rsp+50h] [rbp-1A8h] BYREF
  __int64 v46; // [rsp+58h] [rbp-1A0h] BYREF
  tld::Provider *v47; // [rsp+60h] [rbp-198h] BYREF
  __int64 v48; // [rsp+68h] [rbp-190h] BYREF
  std::_Ref_count_base *v49; // [rsp+70h] [rbp-188h]
  struct Microsoft::Diagnostics::AggregateEventMetadata *v50; // [rsp+78h] [rbp-180h] BYREF
  std::_Ref_count_base *v51; // [rsp+80h] [rbp-178h]
  __int64 v52; // [rsp+88h] [rbp-170h] BYREF
  __int16 v53; // [rsp+90h] [rbp-168h]
  _QWORD v54[3]; // [rsp+98h] [rbp-160h] BYREF
  char v55; // [rsp+B0h] [rbp-148h]
  unsigned __int64 v56; // [rsp+B8h] [rbp-140h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+C0h] [rbp-138h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-130h] BYREF
  char *v59[2]; // [rsp+D0h] [rbp-128h] BYREF
  void *v60[2]; // [rsp+E0h] [rbp-118h] BYREF
  _BYTE v61[16]; // [rsp+F0h] [rbp-108h] BYREF
  _QWORD v62[2]; // [rsp+100h] [rbp-F8h] BYREF
  __m128i si128; // [rsp+110h] [rbp-E8h]
  char v64; // [rsp+120h] [rbp-D8h]
  _QWORD v65[2]; // [rsp+128h] [rbp-D0h] BYREF
  __int64 v66; // [rsp+138h] [rbp-C0h] BYREF
  __int16 v67; // [rsp+140h] [rbp-B8h]
  _QWORD v68[2]; // [rsp+148h] [rbp-B0h] BYREF
  _QWORD v69[2]; // [rsp+158h] [rbp-A0h] BYREF
  __int64 v70; // [rsp+168h] [rbp-90h] BYREF
  __int64 v71; // [rsp+178h] [rbp-80h] BYREF
  _BYTE v72[16]; // [rsp+188h] [rbp-70h] BYREF
  _BYTE v73[16]; // [rsp+198h] [rbp-60h] BYREF
  _QWORD v74[4]; // [rsp+1A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v56 = UbiTime / 0x2710;
  v46 = **((_QWORD **)*a2 + 104);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v61,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    v54[0] = &v56;
    v54[1] = a1;
    v54[2] = &CurrentThreadCycleTime;
    v55 = 1;
    if ( _InterlockedCompareExchange64(&qword_180456250, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::ITriggerInst::GetMetricEventSettings(*a2, &v48);
      if ( v48 )
      {
        if ( (*(__int64 (**)(void))(*(_QWORD *)v48 + 96LL))() )
        {
          v5 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 96LL))(v48);
          if ( *v5 != v5[1] )
          {
            v65[0] = 0LL;
            v65[1] = *a2;
            std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>((__int64 *)v60);
            std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>(v59);
            v62[0] = 0LL;
            si128 = _mm_load_si128((const __m128i *)&_xmm);
            v64 = 0;
            v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 96LL))(v48);
            v7 = *(_QWORD **)v6;
            v8 = *(_QWORD **)(v6 + 8);
            while ( v7 != v8 )
            {
              if ( (*(int (__fastcall **)(_QWORD, _QWORD *, void **, char **, _QWORD *))(*(_QWORD *)*v7 + 32LL))(
                     *v7,
                     v65,
                     v60,
                     v59,
                     v62) < 0 )
              {
                if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
                {
                  LODWORD(v44) = v9;
                  v10 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v68)[1];
                  v52 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v69);
                  v53 = 2 * v10;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
                    v11,
                    (int)&unk_1803F62A8,
                    v12,
                    v13,
                    &v52,
                    (__int64)&v44);
                }
LABEL_12:
                std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v62);
                std::_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>(v59);
                std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::~_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>(v60);
                goto LABEL_13;
              }
              v7 += 2;
            }
            if ( (int)Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType((__int64)v62, 2) < 0 )
              goto LABEL_12;
            if ( v64 != 2 )
              std::_Throw_bad_variant_access();
            if ( v62[0] != 1LL )
              goto LABEL_12;
            if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
            {
              v19 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v69)[1];
              v52 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v68);
              v53 = 2 * v19;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                v20,
                (int)&unk_1803F6201,
                v21,
                v22,
                &v52);
            }
            v23 = *(_DWORD *)(a1 + 720);
            v24 = v23 + 1;
            if ( v23 + 1 < v23 )
              v24 = -1;
            *(_DWORD *)(a1 + 720) = v24;
            std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v62);
            std::_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>(v59);
            std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::~_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>(v60);
            if ( v49 )
              std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v49);
            v55 = 0;
            lambda_52144d6c5017b8fabcbcc1872a9a1b1e_::operator()(v54);
            return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v61);
          }
        }
      }
LABEL_13:
      if ( v49 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v49);
    }
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
    {
      v44 = v46;
      v14 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v70)[1];
      v66 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v71);
      v67 = 2 * v14;
      v58 = *((_QWORD *)*a2 + 33);
      v45 = *(const wchar_t **)(a1 + 848);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperBinary,_tlgWrapperByVal<8>>(
        v58,
        (int)&unk_1803F623E,
        v15,
        v16,
        (__int64)&v45,
        (__int64)&v58,
        &v66,
        (__int64)&v44);
    }
    if ( *((char *)*a2 + 697) >= 0 )
    {
      v27 = *(_DWORD *)(a1 + 716);
      v28 = v27 + 1;
      if ( v27 + 1 < v27 )
        v28 = -1;
      *(_DWORD *)(a1 + 716) = v28;
    }
    else
    {
      v17 = *(_DWORD *)(a1 + 712);
      v18 = v17 + 1;
      if ( v17 + 1 < v17 )
        v18 = -1;
      *(_DWORD *)(a1 + 712) = v18;
    }
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::find<void>(
      a1 + 104,
      &v43,
      &v46);
    if ( v43 == *(const wchar_t **)(a1 + 112) )
    {
      Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger((Microsoft::Diagnostics::TriggerAggregator *)a1);
      LOBYTE(v29) = 1;
      Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC(a1, a2, v29, 0LL);
    }
    else
    {
      Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache(a1, &v50);
      if ( v50 )
      {
        Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey(v30, *a2, v50);
        if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
          Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData(v37, &v50);
        v38 = *(const void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)*a2 + 144LL))(
                                *a2,
                                v72);
        v39 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)*a2 + 144LL))(
                *a2,
                v73);
        std::wstring::wstring(v74, v38, *(_QWORD *)(v39 + 8));
        v40 = (const wchar_t *)v74;
        if ( v74[3] >= 8uLL )
          v40 = (const wchar_t *)v74[0];
        v43 = v40;
        std::make_unique<tld::Provider,wchar_t const *,0>(&v47, &v43);
        if ( tld::Provider::IsEnabled(v47, v41, v42) )
          Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventDataInTLD(a1, a2, &v50);
        std::unique_ptr<tld::Provider>::~unique_ptr<tld::Provider>(&v47);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v74);
        if ( v51 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v51);
      }
      else
      {
        if ( (unsigned int)dword_18044C298 > 2 )
        {
          v43 = (const wchar_t *)"AddTrigger";
          v45 = (const wchar_t *)"false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)v30,
            (int)&unk_1803E0486,
            0LL,
            v31,
            &v45,
            &v43);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v33, v32, v34, v35);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
        Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger((Microsoft::Diagnostics::TriggerAggregator *)a1);
        if ( v51 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v51);
      }
    }
    v55 = 0;
    lambda_52144d6c5017b8fabcbcc1872a9a1b1e_::operator()(v54);
    result = std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v61);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xAC,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
             v26);
  }
  return result;
}
