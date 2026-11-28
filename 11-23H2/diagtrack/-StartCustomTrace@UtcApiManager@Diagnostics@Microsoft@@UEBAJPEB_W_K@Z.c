/*
 * XREFs of ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180206810
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180002874 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003DF0 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800155C0 (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180015788 (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180015888 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800190D8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180061F30 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180065D14 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x180066134 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180080810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800956E0 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800B3500 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800BA2C8 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E15C4 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800E6A64 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C318 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801617B0 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180167AF4 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     wil::scope_exit__lambda_c72bd9f3197534ad35798cc327ef60bd___ @ 0x1801F4510 (wil--scope_exit__lambda_c72bd9f3197534ad35798cc327ef60bd___.c)
 *     _lambda_c72bd9f3197534ad35798cc327ef60bd_::_lambda_c72bd9f3197534ad35798cc327ef60bd_ @ 0x1801F46A0 (_lambda_c72bd9f3197534ad35798cc327ef60bd_--_lambda_c72bd9f3197534ad35798cc327ef60bd_.c)
 *     wil::details::lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___::_lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___ @ 0x1801F4CF0 (wil--details--lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___--_lambda_call__lambda_c72b.c)
 *     ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x180204320 (-RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802065FC (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18020727C (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBU.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1802075C8 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180269148 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x180269344 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StartCustomTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        __int64 a3)
{
  WCHAR *v6; // rcx
  __int64 v7; // rdx
  int StringFromFile; // ebx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  LPWSTR *v13; // rax
  __int64 v14; // rax
  unsigned int v15; // ebx
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // r13
  __int64 v17; // r8
  const char *v18; // r9
  const struct _GUID *v19; // rdx
  struct _GUID *OwnerScenarioId; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rax
  HRESULT v26; // eax
  unsigned __int32 v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int128 *v31; // rax
  int v32; // ebx
  __int64 v33; // rax
  const char *v34; // r9
  unsigned __int8 *v35; // r12
  __int64 (__fastcall ***v36)(); // rdi
  int v37; // ebx
  __int64 v38; // rax
  const char *v39; // r9
  __int64 v40; // rdx
  __int64 v41; // r8
  const char *v42; // r9
  unsigned __int64 NamespaceHash; // rax
  __int64 v44; // rcx
  const char *v45; // r9
  int started; // eax
  __int64 v47; // rdx
  Microsoft::Diagnostics::UtcApiManager *v48; // rcx
  __int64 v49; // r8
  const char *v50; // r9
  unsigned int v51; // ebx
  int v52; // eax
  char v53[8]; // [rsp+40h] [rbp-1D8h] BYREF
  unsigned __int8 *v54; // [rsp+48h] [rbp-1D0h] BYREF
  std::_Ref_count_base *v55; // [rsp+50h] [rbp-1C8h]
  __int64 v56[2]; // [rsp+60h] [rbp-1B8h] BYREF
  _BYTE v57[16]; // [rsp+70h] [rbp-1A8h] BYREF
  __int64 v58; // [rsp+80h] [rbp-198h] BYREF
  _QWORD *v59; // [rsp+88h] [rbp-190h] BYREF
  __int16 v60; // [rsp+90h] [rbp-188h] BYREF
  char v61; // [rsp+92h] [rbp-186h]
  __int16 v62; // [rsp+94h] [rbp-184h]
  int v63; // [rsp+98h] [rbp-180h]
  _QWORD v64[2]; // [rsp+A0h] [rbp-178h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-168h] BYREF
  unsigned __int64 v66; // [rsp+B8h] [rbp-160h] BYREF
  __int128 v67; // [rsp+C0h] [rbp-158h]
  void *v68[2]; // [rsp+D0h] [rbp-148h] BYREF
  __int128 v69; // [rsp+E0h] [rbp-138h] BYREF
  std::_Ref_count_base *v70[2]; // [rsp+F0h] [rbp-128h] BYREF
  unsigned __int64 OwnerTraceProfileHash; // [rsp+100h] [rbp-118h] BYREF
  int v72[2]; // [rsp+108h] [rbp-110h] BYREF
  __int64 v73; // [rsp+110h] [rbp-108h] BYREF
  __int128 v74; // [rsp+120h] [rbp-F8h] BYREF
  _BYTE v75[32]; // [rsp+130h] [rbp-E8h] BYREF
  __int64 v76[3]; // [rsp+150h] [rbp-C8h] BYREF
  LPWSTR v77[4]; // [rsp+168h] [rbp-B0h] BYREF
  char *v78[2]; // [rsp+188h] [rbp-90h] BYREF
  __m128i si128; // [rsp+198h] [rbp-80h]
  PWSTR pszPathOut[4]; // [rsp+1A8h] [rbp-70h] BYREF
  GUID pguid; // [rsp+1C8h] [rbp-50h] BYREF
  struct _GUID v82; // [rsp+1D8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v56[0] = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v57,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 384),
    (__int64)v56);
  if ( v57[8] )
  {
    if ( a2 && *a2 )
    {
      std::wstring::wstring(v77, a2);
      if ( std::wstring::find((char *)v77, 47, 0LL) == -1 )
      {
        std::wstring::wstring(pszPathOut, (unsigned __int64)v77[2], 0);
        v6 = (WCHAR *)pszPathOut;
        if ( pszPathOut[3] >= (PWSTR)8 )
          v6 = pszPathOut[0];
        if ( PathCchCanonicalizeEx(v6, (size_t)pszPathOut[2] + 1, (PCWSTR)a2, 1u) >= 0 )
        {
          std::wstring::operator=((__int64)v77, (__int64)pszPathOut);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPathOut);
          Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v77, 1, 0LL);
          v78[0] = 0LL;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v69 = *(_OWORD *)std::wstring::operator std::wstring_view(v77, v70);
          StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile((__int64)&v69);
          if ( StringFromFile >= 0 )
          {
            v14 = 10000000 * a3;
            if ( (unsigned __int64)(10000000 * a3) > 0x58028E44000LL )
              v14 = 6048000000000LL;
            v65 = v14;
            if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180456140 + 1, 0LL, 0LL) )
            {
              TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v7,
                               v9,
                               v10);
              Microsoft::Diagnostics::ITraceProfileDef::Create(&v54, 0, v17, v18);
              Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v54, (__int64)v78);
              (*(void (__fastcall **)(unsigned __int8 *, _QWORD))(*(_QWORD *)v54 + 16LL))(v54, 0LL);
              v64[0] = *((_QWORD *)TraceManager + 2);
              v64[1] = (char *)TraceManager + 272;
              v66 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v54)(v54);
              if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
                     (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v64,
                     v19,
                     &v66) )
              {
                if ( v55 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v55);
                std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v78);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v57);
                return 0LL;
              }
              else
              {
                OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                                    (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v64,
                                    &v82);
                v21 = *(_QWORD *)&OwnerScenarioId->Data1
                    - *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1;
                if ( *(_QWORD *)&OwnerScenarioId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1 )
                  v21 = *(_QWORD *)OwnerScenarioId->Data4
                      - *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4;
                if ( !v21 )
                {
                  if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
                  {
                    OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v64);
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                      (__int64)&dword_18044C298,
                      byte_1803E7F5E,
                      v22,
                      v23,
                      (__int64)&OwnerTraceProfileHash);
                  }
                  *(_QWORD *)v72 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v64);
                  LOBYTE(v24) = 0;
                  Microsoft::Diagnostics::TraceManager::StopSlotTrace(
                    TraceManager,
                    v24,
                    &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                    &GUID_NULL,
                    v72);
                  v25 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v64);
                  Microsoft::Diagnostics::TraceManager::RemoveTrace(
                    (__int64)TraceManager,
                    0,
                    (__int64)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                    v25);
                }
                v26 = CoCreateGuid(&pguid);
                v27 = v26;
                if ( v26 >= 0 )
                {
                  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
                  {
                    v73 = v65;
                    v59 = (_QWORD *)(**(__int64 (__fastcall ***)(unsigned __int8 *))v54)(v54);
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                      v28,
                      (int)&unk_1803E7F07,
                      v29,
                      v30,
                      (__int64)&v59,
                      (__int64)&v73);
                  }
                  v31 = (__int128 *)lambda_c72bd9f3197534ad35798cc327ef60bd_::_lambda_c72bd9f3197534ad35798cc327ef60bd_(
                                      v76,
                                      (__int64)&pguid,
                                      (__int64)&v54,
                                      (__int64)&v65);
                  wil::scope_exit__lambda_c72bd9f3197534ad35798cc327ef60bd___((__int64)v75, v31);
                  v60 = 0;
                  v61 = 0;
                  v62 = 0;
                  v63 = 0;
                  v32 = v54[16];
                  v33 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v54)(v54);
                  if ( (_BYTE)v32 )
                  {
                    if ( v32 == 1 )
                    {
                      LOWORD(v67) = 44;
                    }
                    else
                    {
                      if ( v32 != 2 )
                        wil::details::in1diag3::_FailFast_Unexpected(
                          retaddr,
                          (void *)0x3BF,
                          (int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                          v34);
                      LOWORD(v67) = 45;
                    }
                  }
                  else
                  {
                    LOWORD(v67) = 43;
                  }
                  *((_QWORD *)&v67 + 1) = v33;
                  v74 = v67;
                  Microsoft::Diagnostics::TraceManager::AddTrace(
                    (__int64)TraceManager,
                    0,
                    (__int64)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                    &v74,
                    6048000000000LL,
                    1,
                    (__int64)&v60);
                  v35 = v54;
                  v36 = (__int64 (__fastcall ***)())v55;
                  if ( v55 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)v55 + 2);
                    v36 = (__int64 (__fastcall ***)())v55;
                  }
                  *(_QWORD *)&v69 = v35;
                  *((_QWORD *)&v69 + 1) = v36;
                  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(v68);
                  v59 = std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                          v70,
                          (__int64 *)&v69);
                  v37 = v35[16];
                  v38 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v35)(v35);
                  if ( (_BYTE)v37 )
                  {
                    if ( v37 == 1 )
                    {
                      LOWORD(v56[0]) = 44;
                    }
                    else
                    {
                      if ( v37 != 2 )
                        wil::details::in1diag3::_FailFast_Unexpected(
                          retaddr,
                          (void *)0x3BF,
                          (int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                          v39);
                      LOWORD(v56[0]) = 45;
                    }
                  }
                  else
                  {
                    LOWORD(v56[0]) = 43;
                  }
                  v56[1] = v38;
                  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
                    (__int64)v68,
                    (__int64)pszPathOut);
                  if ( v70[1] )
                    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v70[1]);
                  Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v40,
                    v41,
                    v42);
                  *(_OWORD *)v70 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceApiTraceProfilesFeature;
                  *(_OWORD *)v56 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
                  NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(
                                    (__m128i *)v56,
                                    (const void **)v70);
                  Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(
                    v44,
                    NamespaceHash,
                    (__int64 **)v68,
                    v45);
                  v53[0] = 0;
                  v58 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v54)(v54);
                  started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
                              TraceManager,
                              0LL,
                              &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                              &pguid,
                              &v58,
                              v53);
                  v51 = started;
                  if ( started >= 0 )
                  {
                    v52 = Microsoft::Diagnostics::UtcApiManager::StartAgentCustomTraces(v48, v47, v49, v50);
                    if ( v52 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0xCD3,
                        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                        (const char *)(unsigned int)v52);
                    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>(v68);
                    if ( v36 )
                      std::_Ref_count_base::_Decref(v36);
                    wil::details::lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___::_lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___((__int64)v75);
                    if ( v55 )
                      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v55);
                    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v78);
                    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
                    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v57);
                    return 0LL;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xCD0,
                      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      (const char *)(unsigned int)started);
                    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>(v68);
                    if ( v36 )
                      std::_Ref_count_base::_Decref(v36);
                    wil::details::lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___::_lambda_call__lambda_c72bd9f3197534ad35798cc327ef60bd___((__int64)v75);
                    if ( v55 )
                      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v55);
                    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v78);
                    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
                    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v57);
                    return v51;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xC9E,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)v26);
                  if ( v55 )
                    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v55);
                  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v78);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
                  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v57);
                  return v27;
                }
              }
            }
            else
            {
              v15 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xC72,
                      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      (const char *)0x15);
              std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v78);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v57);
              return v15;
            }
          }
          else
          {
            if ( (unsigned int)dword_18044C298 > 3 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
            {
              LODWORD(v56[0]) = StringFromFile;
              v13 = v77;
              if ( v77[3] >= (LPWSTR)8 )
                v13 = (LPWSTR *)v77[0];
              v58 = (__int64)v13;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
                (int)&dword_18044C298,
                (int)&dword_1803E7FB8,
                v11,
                v12,
                (const WCHAR **)&v58,
                (__int64)v56);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC67,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)StringFromFile);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v78);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v57);
            return (unsigned int)StringFromFile;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC52,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPathOut);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v57);
          return 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC4B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v57);
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC45,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v57);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v57);
    return 2277838891LL;
  }
}
