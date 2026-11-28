/*
 * XREFs of ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801519C0
 * Callers:
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x180042234 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BDEA4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x180062F8C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007995C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800BE29C (--$_Try_emplace@AEBU_GUID@@$$V@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U2@U4@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@466664@Z @ 0x1800C0398 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapper.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800CC608 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x1800CD5AC (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800F090C (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$_Emplace@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x18010F27C (--$_Emplace@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x180112BF8 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@UL.c)
 *     ?ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180116968 (-ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV-$vector@U_GUID@@V-$all.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x18011D4EC (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x18013858C (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18013F594 (-_Tidy@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18014C1C0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030A1DC (-ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(
        Microsoft::Diagnostics::EventRateMonitor *this)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  unsigned __int64 v7; // r12
  Microsoft::Diagnostics::EventRateMonitor *v8; // rsi
  __int64 v9; // r15
  unsigned int Data1; // r14d
  __int64 *v11; // rax
  const struct _GUID *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rax
  Microsoft::Diagnostics::AriaTenant *v15; // rsi
  __int64 **TenantManager; // rax
  __int64 *v17; // rbx
  struct _GUID *v18; // r14
  _DWORD *v19; // r12
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  void **v26; // rax
  int *v27; // rax
  int v28; // eax
  __int64 v29; // r8
  const char *v30; // r9
  const WCHAR *v31; // rax
  const WCHAR *v32; // rcx
  const WCHAR *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 **v40; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  char v43; // [rsp+88h] [rbp-80h] BYREF
  char v44; // [rsp+89h] [rbp-7Fh] BYREF
  unsigned int v45; // [rsp+8Ch] [rbp-7Ch] BYREF
  char v46[8]; // [rsp+90h] [rbp-78h] BYREF
  char v47[8]; // [rsp+98h] [rbp-70h] BYREF
  int v48; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v49; // [rsp+A4h] [rbp-64h] BYREF
  int v50; // [rsp+A8h] [rbp-60h] BYREF
  int v51; // [rsp+ACh] [rbp-5Ch] BYREF
  int v52; // [rsp+B0h] [rbp-58h] BYREF
  __int64 *v53; // [rsp+B8h] [rbp-50h] BYREF
  Microsoft::Diagnostics::AriaTenant *v54; // [rsp+C0h] [rbp-48h] BYREF
  void **v55[3]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v56; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v57; // [rsp+F0h] [rbp-18h]
  __int128 v58; // [rsp+F8h] [rbp-10h] BYREF
  int v59; // [rsp+108h] [rbp+0h] BYREF
  const wchar_t *v60; // [rsp+110h] [rbp+8h] BYREF
  int v61[2]; // [rsp+118h] [rbp+10h] BYREF
  const WCHAR *v62; // [rsp+120h] [rbp+18h] BYREF
  const WCHAR *v63; // [rsp+128h] [rbp+20h] BYREF
  const WCHAR *v64; // [rsp+130h] [rbp+28h] BYREF
  __int64 v65; // [rsp+138h] [rbp+30h] BYREF
  const WCHAR *v66; // [rsp+140h] [rbp+38h] BYREF
  __int64 *v67; // [rsp+148h] [rbp+40h] BYREF
  __int128 v68; // [rsp+158h] [rbp+50h]
  __int128 v69; // [rsp+168h] [rbp+60h]
  __m128i v70; // [rsp+178h] [rbp+70h]
  __int128 v71; // [rsp+188h] [rbp+80h]
  __m128i v72; // [rsp+198h] [rbp+90h]
  __int128 v73; // [rsp+1A8h] [rbp+A0h]
  __m128i v74; // [rsp+1B8h] [rbp+B0h]
  __m128i v75; // [rsp+1C8h] [rbp+C0h]
  __m128i v76; // [rsp+1D8h] [rbp+D0h]
  __m128i v77; // [rsp+1E8h] [rbp+E0h]
  __int128 v78; // [rsp+1F8h] [rbp+F0h]
  _QWORD v79[2]; // [rsp+208h] [rbp+100h] BYREF
  __int128 v80; // [rsp+218h] [rbp+110h]
  __int64 v81; // [rsp+228h] [rbp+120h] BYREF
  __int128 v82; // [rsp+238h] [rbp+130h] BYREF
  struct _GUID v83; // [rsp+248h] [rbp+140h] BYREF
  __int128 v84; // [rsp+258h] [rbp+150h] BYREF
  __int128 v85; // [rsp+268h] [rbp+160h] BYREF
  __int128 v86; // [rsp+278h] [rbp+170h] BYREF
  __m128i v87; // [rsp+288h] [rbp+180h] BYREF
  __int128 v88; // [rsp+298h] [rbp+190h] BYREF
  __m128i v89; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int128 v90; // [rsp+2B8h] [rbp+1B0h] BYREF
  __m128i v91; // [rsp+2C8h] [rbp+1C0h] BYREF
  __m128i v92; // [rsp+2D8h] [rbp+1D0h] BYREF
  __m128i v93; // [rsp+2E8h] [rbp+1E0h] BYREF
  __m128i v94; // [rsp+2F8h] [rbp+1F0h] BYREF
  __int128 v95; // [rsp+308h] [rbp+200h] BYREF
  __int128 v96; // [rsp+318h] [rbp+210h] BYREF
  __int128 v97; // [rsp+328h] [rbp+220h] BYREF
  _BYTE v98[16]; // [rsp+338h] [rbp+230h] BYREF
  __int64 v99; // [rsp+348h] [rbp+240h] BYREF
  GUID v100; // [rsp+358h] [rbp+250h] BYREF
  void *v101[3]; // [rsp+368h] [rbp+260h] BYREF
  unsigned __int64 v102; // [rsp+380h] [rbp+278h]
  _QWORD v103[4]; // [rsp+388h] [rbp+280h] BYREF
  int v104[282]; // [rsp+3A8h] [rbp+2A0h] BYREF
  __int128 v105[3]; // [rsp+810h] [rbp+708h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+880h] [rbp+778h]

  v97 = *(_OWORD *)&off_180376060;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v97) )
  {
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 3LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044F228,
        byte_1803FD295);
  }
  else
  {
    v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 208);
    v45 = v2;
    v58 = 0LL;
    v3 = operator new(0x90uLL);
    *v3 = v3;
    v3[1] = v3;
    v3[2] = v3;
    *((_WORD *)v3 + 12) = 257;
    *(_QWORD *)&v58 = v3;
    v7 = v2;
    v8 = this;
    v9 = 5LL;
    do
    {
      if ( *(_QWORD *)v8 > v7 )
      {
        v100 = GUID_NULL;
        Data1 = 0;
        v11 = (__int64 *)**((_QWORD **)v8 + 1);
        v53 = v11;
        while ( !*((_BYTE *)v11 + 25) )
        {
          v12 = (const struct _GUID *)((char *)v11 + 28);
          if ( *((_DWORD *)v11 + 11) > Data1
            && *((_DWORD *)v11 + 11) > (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 432)
            && !Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
                  *((Microsoft::Diagnostics::ThrottleMonitor **)this + 111),
                  v12) )
          {
            v100 = *v12;
            Data1 = v12[1].Data1;
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v53);
          v11 = v53;
        }
        v13 = *(_QWORD *)&v100.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&v100.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v13 = *(_QWORD *)v100.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v13 )
        {
          v14 = (_QWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Try_emplace<_GUID const &,>(
                            (float *)this + 30,
                            (__int64)v98,
                            (unsigned __int64)&v100);
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>,0>>::_Emplace<_GUID &,Microsoft::Diagnostics::ThrottleProducerInfo &>(
            (__int64 *)&v58,
            (__int64)&v81,
            &v100,
            *v14 + 32LL);
          *(_QWORD *)(v81 + 136) += Data1;
        }
      }
      v8 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v8 + 24);
      --v9;
    }
    while ( v9 );
    v15 = 0LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804591F0, 0LL, 0LL) )
    {
      v54 = 0LL;
      TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v4,
                                    v5,
                                    v6);
      v82 = *(_OWORD *)&off_18038A3C0;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v82, &v54) >= 0 )
        v15 = v54;
    }
    v56 = 0LL;
    v57 = 0LL;
    v17 = *(__int64 **)v58;
    while ( !*((_BYTE *)v17 + 25) )
    {
      v18 = (struct _GUID *)(v17 + 4);
      v101[0] = 0LL;
      v101[2] = 0LL;
      v102 = 7LL;
      if ( v15 )
      {
        v83 = *v18;
        if ( Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v15, &v83) )
          std::wstring::assign(v101, L"P-ARIA", 6uLL);
      }
      *(_QWORD *)&v80 = L"ProducerThrottled_Event_Rate_0";
      *((_QWORD *)&v80 + 1) = 30LL;
      v84 = v80;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v104,
        (__int64)&v84,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      v19 = v17 + 11;
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults((__int64)(v17 + 11), v55);
      if ( 0xCCCCCCCCCCCCCCCDuLL * (v55[1] - v55[0]) <= 2 )
      {
        if ( (unsigned int)dword_18044F228 > 2 )
        {
          v60 = (const wchar_t *)"ThrottleNoisiestProviderInSlidingWindow";
          *(_QWORD *)v61 = "topEventList.size() > 2";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            0xCCCCCCCCCCCCCCCDuLL,
            (int)&unk_1803E353E,
            v20,
            v21,
            (const wchar_t **)v61,
            &v60);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v22,
                              v23,
                              v24);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      v26 = (void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v103, (__int64)(v17 + 4), 1u);
      *(_QWORD *)&v68 = L"ProviderId";
      *((_QWORD *)&v68 + 1) = 10LL;
      v85 = v68;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v104, v105, &v85, v26);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v103);
      *(_QWORD *)&v69 = L"ProviderName";
      *((_QWORD *)&v69 + 1) = 12LL;
      v86 = v69;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v104, v105, &v86, (void **)v17 + 6);
      v70.m128i_i64[0] = (__int64)L"Hit";
      v70.m128i_i64[1] = 3LL;
      v87 = v70;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v104, (__int64)v105, &v87, v17 + 17);
      *(_QWORD *)&v71 = L"EstTopEvent1Name";
      *((_QWORD *)&v71 + 1) = 16LL;
      v88 = v71;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v104, v105, &v88, v55[0]);
      v72.m128i_i64[0] = (__int64)L"EstTopEvent1Count";
      v72.m128i_i64[1] = 17LL;
      v89 = v72;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v104,
        (__int64)v105,
        &v89,
        (char *)v55[0] + 32);
      *(_QWORD *)&v73 = L"EstTopEvent2Name";
      *((_QWORD *)&v73 + 1) = 16LL;
      v90 = v73;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v104, v105, &v90, v55[0] + 5);
      v74.m128i_i64[0] = (__int64)L"EstTopEvent2Count";
      v74.m128i_i64[1] = 17LL;
      v91 = v74;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v104,
        (__int64)v105,
        &v91,
        (char *)v55[0] + 72);
      *(_DWORD *)v46 = *v19;
      v75.m128i_i64[0] = (__int64)L"EstSeenCount";
      v75.m128i_i64[1] = 12LL;
      v92 = v75;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v104, (__int64)v105, &v92, v46);
      v76.m128i_i64[0] = (__int64)L"EventRateThreshold";
      v76.m128i_i64[1] = 18LL;
      v93 = v76;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v104,
        (__int64)v105,
        &v93,
        (char *)&v45);
      *(_DWORD *)v47 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 432);
      v77.m128i_i64[0] = (__int64)L"EventPerProviderThreshold";
      v77.m128i_i64[1] = 25LL;
      v94 = v77;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v104, (__int64)v105, &v94, v47);
      *(_QWORD *)&v78 = L"IKey";
      *((_QWORD *)&v78 + 1) = 4LL;
      v95 = v78;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v104, v105, &v95, v101);
      v43 = 0;
      v79[0] = &v43;
      v79[1] = &v44;
      v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v59,
              (__int64)v79);
      v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v104,
              *v27);
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x18F,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventratemonitor.cpp",
          (const char *)(unsigned int)v28);
      if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x800000LL) )
      {
        v31 = (const WCHAR *)v101;
        if ( v102 >= 8 )
          v31 = (const WCHAR *)v101[0];
        v62 = v31;
        v48 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 432);
        v49 = v45;
        v50 = *v19;
        v32 = (const WCHAR *)v55[0];
        v33 = (const WCHAR *)(v55[0] + 5);
        v51 = *((_DWORD *)v55[0] + 18);
        if ( v55[0][8] >= (void *)8 )
          v33 = *(const WCHAR **)v33;
        v63 = v33;
        v52 = *((_DWORD *)v55[0] + 8);
        if ( v55[0][3] >= (void *)8 )
          v32 = (const WCHAR *)*v55[0];
        v64 = v32;
        v65 = v17[17];
        v66 = (const WCHAR *)std::wstring::c_str(v17 + 6);
        v67 = v17 + 4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
          v34,
          (int)&unk_1803FD1AC,
          v35,
          v36,
          (__int64 *)&v67,
          &v66,
          (__int64)&v65,
          &v64,
          (__int64)&v52,
          &v63,
          (__int64)&v51,
          (__int64)&v50,
          (__int64)&v49,
          (__int64)&v48,
          &v62);
      }
      v37 = *((_QWORD *)&v56 + 1);
      if ( *((_QWORD *)&v56 + 1) == v57 )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(
          (const void **)&v56,
          *((_BYTE **)&v56 + 1),
          (_OWORD *)v17 + 2);
      }
      else
      {
        **((_OWORD **)&v56 + 1) = *v18;
        v38 = v37 + 16;
        *((_QWORD *)&v56 + 1) = v38;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804591D0, 0LL, 0LL) )
      {
        Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v38,
          v29,
          v30);
        v96 = *(_OWORD *)std::wstring::operator std::wstring_view(v17 + 6, &v99);
        Microsoft::Diagnostics::UsageAnalyzer::ReportProviderThrottled(v39, &v96);
      }
      std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)v55);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v104);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v101);
      v40 = (__int64 **)v17[2];
      if ( *((_BYTE *)v40 + 25) )
      {
        for ( i = (__int64 *)v17[1]; !*((_BYTE *)i + 25) && v17 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v17 = i;
        v17 = i;
      }
      else
      {
        v17 = (__int64 *)v17[2];
        for ( j = *v40; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v17 = j;
      }
    }
    Microsoft::Diagnostics::ThrottleMonitor::ThrottleProvidersByGuid(*((__int64 **)this + 111), (__int64)&v56);
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((__int64)&v56);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>,0>>((char **)&v58);
  }
}
