/*
 * XREFs of ?ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1802095F0
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180001BA0 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008D34 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTe.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x1800208A0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180021118 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180060360 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E5D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18007EFA0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180143F3C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180143F3C.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$_Find_lower_bound@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18016D9F8 (--$_Find_lower_bound@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_18016D9F8.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     atexit @ 0x180179720 (atexit.c)
 *     _Init_thread_footer @ 0x18017D838 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18017D8A0 (_Init_thread_header.c)
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180200344 (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180208A98 (--$_Lower_bound_duplicate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@_ea_180208A98.c)
 *     _lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator() @ 0x180208C54 (_lambda_04c457f1a5f8be269f9b44a20a0bf788_--operator().c)
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180208F20 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 *     ?GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180209584 (-GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_W.c)
 *     ?UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020A7C4 (-UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_strin.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  _FILETIME v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // rax
  std::_Ref_count_base *v13; // rax
  std::_Ref_count_base *v14; // rax
  __int64 v15; // rcx
  std::_Ref_count_base *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  std::_Ref_count_base **v19; // rax
  std::_Ref_count_base *v20; // rdx
  std::_Ref_count_base *v21; // rdx
  std::_Ref_count_base *v22; // rcx
  _WORD *v23; // rax
  std::_Ref_count_base *v24; // rax
  int appended; // eax
  unsigned int LastError; // ebx
  LPCWSTR *v27; // rax
  int Directory; // eax
  std::_Ref_count_base *v29; // rbx
  int v30; // eax
  std::_Ref_count_base *v31; // rbx
  const WCHAR *v32; // rcx
  HANDLE FileW; // rax
  const char *v34; // r9
  std::_Ref_count_base *v35; // rbx
  _DWORD *v36; // rax
  __int64 v37; // rdx
  Microsoft::Diagnostics::FileWrapStream *v38; // rcx
  __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // r8
  const char *v42; // r9
  __int64 result; // rax
  __int64 v44; // r9
  _QWORD *v45; // rcx
  std::_Ref_count_base *v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  int *v49; // rax
  int v50; // eax
  std::_Ref_count_base *v51; // rax
  char *v52; // [rsp+40h] [rbp-668h] BYREF
  std::_Ref_count_base *v53[2]; // [rsp+48h] [rbp-660h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-650h] BYREF
  int v55[4]; // [rsp+60h] [rbp-648h] BYREF
  _BYTE v56[16]; // [rsp+70h] [rbp-638h] BYREF
  _QWORD v57[3]; // [rsp+80h] [rbp-628h] BYREF
  char v58; // [rsp+98h] [rbp-610h]
  int v59; // [rsp+A0h] [rbp-608h] BYREF
  _QWORD v60[2]; // [rsp+A8h] [rbp-600h] BYREF
  std::_Ref_count_base *v61; // [rsp+B8h] [rbp-5F0h]
  unsigned __int64 v62; // [rsp+C0h] [rbp-5E8h]
  char *v63[2]; // [rsp+C8h] [rbp-5E0h] BYREF
  std::_Ref_count_base *v64; // [rsp+D8h] [rbp-5D0h]
  unsigned __int64 v65; // [rsp+E0h] [rbp-5C8h]
  _QWORD v66[2]; // [rsp+E8h] [rbp-5C0h] BYREF
  std::_Ref_count_base *v67; // [rsp+F8h] [rbp-5B0h]
  unsigned __int64 v68; // [rsp+100h] [rbp-5A8h]
  LPCWSTR lpFileName[3]; // [rsp+108h] [rbp-5A0h] BYREF
  unsigned __int64 v70; // [rsp+120h] [rbp-588h]
  _QWORD v71[5]; // [rsp+128h] [rbp-580h] BYREF
  _OWORD v72[3]; // [rsp+150h] [rbp-558h] BYREF
  _OWORD v73[3]; // [rsp+180h] [rbp-528h] BYREF
  int v74; // [rsp+1B0h] [rbp-4F8h]
  _QWORD v75[4]; // [rsp+1C0h] [rbp-4E8h] BYREF
  _BYTE v76[1056]; // [rsp+1E0h] [rbp-4C8h] BYREF
  _OWORD v77[4]; // [rsp+600h] [rbp-A8h] BYREF
  std::_Ref_count_base *v78[2]; // [rsp+640h] [rbp-68h] BYREF
  __int64 v79; // [rsp+650h] [rbp-58h]
  _WORD v80[3]; // [rsp+66Ah] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v56,
      (struct _Mtx_internal_imp_t *)a1);
    v6 = *a3;
    v7 = *(_QWORD *)(*a3 + 24);
    v72[0] = *(_OWORD *)v7;
    v72[1] = *(_OWORD *)(v7 + 16);
    v72[2] = *(_OWORD *)(v7 + 32);
    v73[0] = *(_OWORD *)(v7 + 48);
    v73[1] = *(_OWORD *)(v7 + 64);
    v73[2] = *(_OWORD *)(v7 + 80);
    v74 = *(_DWORD *)(v7 + 96);
    v8 = (_FILETIME)((unsigned int)*(_QWORD *)(v6 + 32) - (unsigned int)v7 - 100LL);
    std::wstring::wstring(v60, v72);
    std::wstring::wstring(v66, v73);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
    {
      SystemTimeAsFileTime = v8;
      LODWORD(v52) = v74;
      v12 = v66;
      if ( v68 >= 8 )
        v12 = (_QWORD *)v66[0];
      *(_QWORD *)v55 = v12;
      LOWORD(v55[2]) = 2 * (_WORD)v67;
      v13 = (std::_Ref_count_base *)v60;
      if ( v62 >= 8 )
        v13 = (std::_Ref_count_base *)v60[0];
      v78[0] = v13;
      LOWORD(v78[1]) = 2 * (_WORD)v61;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (unsigned int)(2 * (_DWORD)v61),
        byte_1803A31B4,
        v10,
        v11,
        (__int64 *)v78,
        (__int64 *)v55,
        (__int64)&v52,
        (__int64)&SystemTimeAsFileTime);
    }
    v14 = (std::_Ref_count_base *)v60;
    if ( v62 >= 8 )
      v14 = (std::_Ref_count_base *)v60[0];
    v78[0] = v14;
    v78[1] = v61;
    *(_OWORD *)v55 = *a2;
    Microsoft::Diagnostics::AgentWatsonCrashManager::GetWatsonCrashRequestId(
      v9,
      (char *)v71,
      (__int64)v78,
      (__m128i *)v55);
    *(_OWORD *)v53 = 0LL;
    v16 = (std::_Ref_count_base *)v60;
    if ( v62 >= 8 )
      v16 = (std::_Ref_count_base *)v60[0];
    v78[0] = v16;
    v78[1] = v61;
    *(_OWORD *)v55 = *a2;
    Microsoft::Diagnostics::AgentWatsonCrashManager::GetWatsonCrashRequestId(
      v15,
      (char *)v63,
      (__int64)v78,
      (__m128i *)v55);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>,0>>::_Find_lower_bound<std::wstring>(
      (__int64 *)(a1 + 80),
      (__int64)v78,
      v63);
    v17 = v79;
    if ( !std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>,0>>::_Lower_bound_duplicate<std::wstring>(
            v18,
            v79,
            v63)
      || v17 == *(_QWORD *)(a1 + 80) )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      if ( v53[1] )
        std::_Ref_count_base::_Decref(v53[1]);
    }
    else
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v78,
        (_QWORD *)(v17 + 64));
      v20 = *v19;
      *v19 = v53[0];
      v53[0] = v20;
      v21 = v19[1];
      v19[1] = v53[1];
      v53[1] = v21;
      if ( v78[1] )
        std::_Ref_count_base::_Decref(v78[1]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      v57[0] = v53;
      v57[1] = a1;
      v57[2] = v71;
      v58 = 1;
      v22 = v53[0];
      if ( ((*((_QWORD *)v53[0] + 5) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(lpFileName);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v23 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v80, *(_QWORD *)&SystemTimeAsFileTime);
        std::wstring::wstring(v75, v23, v80);
        std::operator+<wchar_t>((__int64)v63, (char *)L"watsonreport_", v75);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v75);
        v24 = (std::_Ref_count_base *)v63;
        if ( v65 >= 8 )
          v24 = (std::_Ref_count_base *)v63[0];
        v78[0] = v24;
        v78[1] = v64;
        appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, (__int64)v78);
        LastError = appended;
        if ( appended < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x77,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            (const char *)(unsigned int)appended);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
          v58 = 0;
          lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator()(v57);
          if ( v53[1] )
            std::_Ref_count_base::_Decref(v53[1]);
LABEL_74:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v56);
          return LastError;
        }
        v27 = lpFileName;
        if ( v70 >= 8 )
          v27 = (LPCWSTR *)lpFileName[0];
        v78[0] = (std::_Ref_count_base *)v27;
        v78[1] = (std::_Ref_count_base *)lpFileName[2];
        *(_OWORD *)v55 = *(_OWORD *)&off_180341210;
        Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)v78, 0, (__int64)v55);
        LastError = Directory;
        if ( Directory < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x78,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            (const char *)(unsigned int)Directory);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
          v58 = 0;
          lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator()(v57);
          if ( v53[1] )
            std::_Ref_count_base::_Decref(v53[1]);
          goto LABEL_74;
        }
        if ( dword_180408538 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                           + (unsigned int)tls_index)
                                         + 16LL)
          && (Init_thread_header(&dword_180408538), dword_180408538 == -1) )
        {
          v29 = (std::_Ref_count_base *)&qword_180408540;
          std::wstring::wstring(&qword_180408540, L"report.zip");
          atexit(Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_17_::_dynamic_atexit_destructor_for__reportSubpath__);
          Init_thread_footer(&dword_180408538);
        }
        else
        {
          v29 = (std::_Ref_count_base *)&qword_180408540;
        }
        if ( (unsigned __int64)qword_180408558 >= 8 )
          v29 = (std::_Ref_count_base *)qword_180408540;
        v78[0] = v29;
        v78[1] = (std::_Ref_count_base *)qword_180408550;
        v30 = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, (__int64)v78);
        LastError = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7B,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            (const char *)(unsigned int)v30);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
          v58 = 0;
          lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator()(v57);
          if ( v53[1] )
            std::_Ref_count_base::_Decref(v53[1]);
          goto LABEL_74;
        }
        v31 = v53[0];
        v32 = (const WCHAR *)lpFileName;
        if ( v70 >= 8 )
          v32 = lpFileName[0];
        FileW = CreateFileW(v32, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)v31 + 5,
          FileW);
        v35 = v53[0];
        if ( ((*((_QWORD *)v53[0] + 5) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x86,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
                        v34);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
          v58 = 0;
          lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator()(v57);
          if ( v53[1] )
            std::_Ref_count_base::_Decref(v53[1]);
          goto LABEL_74;
        }
        v36 = operator new(0x28uLL);
        *(_QWORD *)v55 = v36;
        v37 = *((_QWORD *)v53[0] + 5);
        *(_QWORD *)v36 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
        v36[2] = 1;
        *((_QWORD *)v36 + 2) = v37;
        *((_WORD *)v36 + 12) = 1;
        *((_QWORD *)v36 + 4) = 0LL;
        v38 = (Microsoft::Diagnostics::FileWrapStream *)*((_QWORD *)v35 + 6);
        *((_QWORD *)v35 + 6) = v36;
        if ( v38 )
          Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(v38);
        *(_DWORD *)v53[0] = v74;
        std::wstring::operator=((__int64)v53[0] + 8, (__int64)lpFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
        v22 = v53[0];
      }
      if ( v8 )
      {
        v39 = *(_QWORD *)(*a3 + 24) + 100LL;
        LODWORD(v52) = 0;
        v40 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char **))(**((_QWORD **)v22 + 6) + 32LL))(
                *((_QWORD *)v22 + 6),
                v39,
                v8.dwLowDateTime,
                &v52);
        LastError = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x94,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            (const char *)(unsigned int)v40);
          v58 = 0;
          lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator()(v57);
          if ( v53[1] )
            std::_Ref_count_base::_Decref(v53[1]);
          goto LABEL_74;
        }
        LODWORD(v41) = (_DWORD)v52;
        if ( (_DWORD)v52 != v8.dwLowDateTime )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x95,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            (const char *)0x800700EALL);
          v58 = 0;
          lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator()(v57);
          if ( v53[1] )
            std::_Ref_count_base::_Decref(v53[1]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v56);
          return 2147942634LL;
        }
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32772LL) )
        {
          v59 = v41;
          SystemTimeAsFileTime.dwLowDateTime = *(_DWORD *)v53[0];
          v45 = (_QWORD *)((char *)v53[0] + 8);
          if ( *((_QWORD *)v53[0] + 4) >= 8uLL )
            v45 = (_QWORD *)*v45;
          *(_QWORD *)v55 = v45;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v45,
            (int)&unk_1803A311E,
            v41,
            v44,
            (const WCHAR **)v55,
            (__int64)&SystemTimeAsFileTime,
            (__int64)&v59);
          LODWORD(v41) = (_DWORD)v52;
        }
        if ( (unsigned int)v41 > *(_DWORD *)v53[0] )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9F,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            (const char *)0x8007000DLL);
          v58 = 0;
          lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator()(v57);
          if ( v53[1] )
            std::_Ref_count_base::_Decref(v53[1]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v56);
          return 2147942413LL;
        }
        *(_DWORD *)v53[0] -= v41;
        v22 = v53[0];
      }
      if ( !*(_DWORD *)v22 )
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)v22 + 5,
          (void *)0xFFFFFFFFFFFFFFFFLL);
        v64 = 0LL;
        v65 = 7LL;
        LOWORD(v63[0]) = 0;
        v46 = (std::_Ref_count_base *)v66;
        if ( v68 >= 8 )
          v46 = (std::_Ref_count_base *)v66[0];
        v78[0] = v46;
        v78[1] = v67;
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v55,
          v53);
        LODWORD(v52) = Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab(
                         v48,
                         v47,
                         (__m128i *)v78,
                         (__int64 *)v63);
        v78[0] = (std::_Ref_count_base *)L"AgentWatsonCrashSubmit_0";
        v78[1] = (std::_Ref_count_base *)24;
        Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v76,
          (__int64)v78,
          0x1000000LL,
          0x400000000000LL,
          0,
          0);
        v78[0] = (std::_Ref_count_base *)L"ExtractAndUploadWatsonCabHr";
        v78[1] = (std::_Ref_count_base *)27;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v76, v77, (__m128i *)v78, (char *)&v52);
        v78[0] = (std::_Ref_count_base *)L"WerReportId";
        v78[1] = (std::_Ref_count_base *)11;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v76, v77, v78, v63);
        *(_OWORD *)v78 = 0LL;
        v49 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &SystemTimeAsFileTime,
                (__int64)v78);
        v50 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v76,
                *v49);
        if ( v50 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB5,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            (const char *)(unsigned int)v50);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v76);
        LastError = (unsigned int)v52;
        if ( (int)v52 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB8,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            (const char *)(unsigned int)v52);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
          v58 = 0;
          lambda_04c457f1a5f8be269f9b44a20a0bf788_::operator()(v57);
          if ( v53[1] )
            std::_Ref_count_base::_Decref(v53[1]);
          goto LABEL_74;
        }
        v51 = (std::_Ref_count_base *)v71;
        if ( v71[3] >= 8uLL )
          v51 = (std::_Ref_count_base *)v71[0];
        v78[0] = v51;
        v78[1] = (std::_Ref_count_base *)v71[2];
        Microsoft::Diagnostics::AgentWatsonCrashManager::UnregisterWatsonCrashRequest(a1, v78);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      }
      if ( v53[1] )
        std::_Ref_count_base::_Decref(v53[1]);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v56);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
                           v42);
  }
  return result;
}
