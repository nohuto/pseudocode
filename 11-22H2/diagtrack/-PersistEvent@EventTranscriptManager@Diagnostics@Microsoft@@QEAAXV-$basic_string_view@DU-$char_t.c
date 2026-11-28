/*
 * XREFs of ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18012D090
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800BE66C (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x18000147C (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180052708 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180076F84 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800CF6B4 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?_Tidy@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1800E6C74 (-_Tidy@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defau.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800E7884 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??1?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E89F4 (--1-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defa.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180138948 (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x180142DD0 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18015B734 (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x18018B4EC (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ??$_Emplace_back_internal@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAX$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802F1148 (--$_Emplace_back_internal@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagno.c)
 *     ??$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@6@V56@_K_K_NAEAU_GUID@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@V96@_KAEBVIAsimovEvent@34@$0A@@std@@YA?AV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@0$$QEA_K2$$QEA_NAEAU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@52AEBVIAsimovEvent@Diagnostics@Microsoft@@@Z @ 0x1802F30F0 (--$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$basic.c)
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x180300460 (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 *     ?_Tidy@?$deque@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180302168 (-_Tidy@-$deque@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micro.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
int __fastcall Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        int a2,
        _QWORD *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  _BYTE *v8; // rbx
  char *v9; // rcx
  HANDLE Thread; // rax
  int *v11; // rax
  int v12; // eax
  int *v13; // rcx
  struct _Mtx_internal_imp_t *v14; // rcx
  int *v15; // rax
  int v16; // eax
  bool v17; // cl
  __int64 (__fastcall *v18)(_QWORD *); // rax
  const struct _GUID *v19; // rax
  bool IsGroupBoundToOsPolicies; // al
  const struct _GUID *v22; // rax
  bool v23; // cl
  __int64 (__fastcall *v24)(_QWORD *); // rax
  const struct _GUID *v25; // rax
  bool v26; // al
  const struct _GUID *v27; // rax
  GUID *v28; // rax
  int ResolvedBinaryInfo; // eax
  double v30; // xmm0_8
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // r9
  bool v38[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct _Mtx_internal_imp_t *v39; // [rsp+68h] [rbp-98h]
  struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *v40[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v41; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v42[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v43; // [rsp+A0h] [rbp-60h] BYREF
  char *v44; // [rsp+B0h] [rbp-50h] BYREF
  char v45; // [rsp+B8h] [rbp-48h]
  __int64 v46; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v47; // [rsp+C8h] [rbp-38h]
  __int64 v48; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v49; // [rsp+D8h] [rbp-28h]
  _QWORD v50[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v51[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v52; // [rsp+100h] [rbp+0h] BYREF
  __int64 v53; // [rsp+110h] [rbp+10h] BYREF
  __int16 v54; // [rsp+118h] [rbp+18h]
  __int64 v55; // [rsp+120h] [rbp+20h] BYREF
  __int64 v56; // [rsp+130h] [rbp+30h] BYREF
  __int16 v57; // [rsp+138h] [rbp+38h]
  __m128i v58; // [rsp+140h] [rbp+40h] BYREF
  char *v59[2]; // [rsp+150h] [rbp+50h] BYREF
  __m128i v60; // [rsp+160h] [rbp+60h]
  char *v61[2]; // [rsp+170h] [rbp+70h] BYREF
  __m128i si128; // [rsp+180h] [rbp+80h]
  int v63[2]; // [rsp+190h] [rbp+90h] BYREF
  char v64; // [rsp+449h] [rbp+349h]
  int v65[14]; // [rsp+5F8h] [rbp+4F8h] BYREF
  _QWORD v66[87]; // [rsp+630h] [rbp+530h] BYREF
  char v67; // [rsp+8E9h] [rbp+7E9h]
  wil::details::in1diag3 *retaddr; // [rsp+B18h] [rbp+A18h]

  v6 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752);
  v39 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
  if ( *((int *)this + 496) > 3 )
    goto LABEL_34;
  if ( *((_BYTE *)this + 1978) )
  {
LABEL_33:
    v6 = v39;
LABEL_34:
    v14 = v6;
    return _Mtx_unlock(v14);
  }
  if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 176)
    || *((_BYTE *)this + 1976) )
  {
    v8 = (char *)this + 1980;
    if ( !*((_BYTE *)this + 1981) )
      goto LABEL_25;
    *v8 = 0;
    *((_BYTE *)this + 1978) = 1;
    v58.m128i_i64[0] = (__int64)L"EventTranscriptDisabled_0";
    v58.m128i_i64[1] = 25LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v66,
      (__int128 *)v58.m128i_i8,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0,
      0);
    v66[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
    v67 |= 0x10u;
    v58 = 0LL;
    v15 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v42,
            (__int64)&v58);
    v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v66,
            *v15);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x111,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v16);
    v13 = (int *)v66;
    goto LABEL_24;
  }
  *((_DWORD *)this + 380) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 400);
  *((_DWORD *)this + 381) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 624);
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 848);
  if ( !v7 )
    v7 = 1;
  *((_DWORD *)this + 382) = v7;
  v8 = (char *)this + 1980;
  if ( *((_BYTE *)this + 1980) )
  {
LABEL_25:
    if ( *v8 )
    {
      if ( !*((_BYTE *)this + 1977) )
      {
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>::_Tidy((char *)this + 1936);
        goto LABEL_19;
      }
      v17 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) != 0;
      v18 = *(__int64 (__fastcall **)(_QWORD *))(*a3 + 128LL);
      if ( v17 )
      {
        v19 = (const struct _GUID *)v18(a3);
        IsGroupBoundToOsPolicies = Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v19);
      }
      else
      {
        v22 = (const struct _GUID *)v18(a3);
        IsGroupBoundToOsPolicies = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v22);
      }
      if ( !IsGroupBoundToOsPolicies && (*((_BYTE *)a3 + 697) & 0x10) != 0 && !a3[7] )
        goto LABEL_33;
      v23 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) != 0;
      v24 = *(__int64 (__fastcall **)(_QWORD *))(*a3 + 128LL);
      if ( v23 )
      {
        v25 = (const struct _GUID *)v24(a3);
        v26 = Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v25);
      }
      else
      {
        v27 = (const struct _GUID *)v24(a3);
        v26 = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v27);
      }
      if ( v26 )
        v28 = (GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*a3 + 128LL))(a3);
      else
        v28 = &GUID_NULL;
      v58 = *(__m128i *)v28;
      v61[0] = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v59[0] = 0LL;
      v60 = si128;
      ResolvedBinaryInfo = Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo(this, a3, v61, v59);
      if ( ResolvedBinaryInfo < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x140,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)ResolvedBinaryInfo);
      v30 = _o_round();
      v31 = 0LL;
      if ( v30 >= 9.223372036854776e18 )
      {
        v30 = v30 - 9.223372036854776e18;
        if ( v30 < 9.223372036854776e18 )
          v31 = 0x8000000000000000uLL;
      }
      v42[0] = v31 + (unsigned int)(int)v30;
      v38[0] = (a3[87] & 0x40) != 0;
      v43.m128i_i64[0] = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 96LL))(a3);
      v41.m128i_i64[0] = a3[33];
      v32 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 120LL))(a3);
      std::wstring::operator std::wstring_view((_QWORD *)(v32 + 16), v50);
      std::wstring::operator std::wstring_view(a3 + 38, v51);
      std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem,std::wstring_view,std::string_view &,std::wstring_view,unsigned __int64,unsigned __int64,bool,_GUID &,std::string,std::string,unsigned __int64,Microsoft::Diagnostics::IAsimovEvent const &,0>(
        (unsigned int)v40,
        (unsigned int)v51,
        a2,
        (unsigned int)v50,
        (__int64)&v41,
        (__int64)&v43,
        (__int64)v38,
        (__int64)&v58,
        (__int64)v61,
        (__int64)v59,
        (__int64)v42,
        (__int64)a3);
      if ( *((_BYTE *)this + 1981) )
      {
        if ( !Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer(this, v40[0]) )
        {
          std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>((__int64 (__fastcall ****)(_QWORD, __int64))v40);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v59);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v61);
          goto LABEL_19;
        }
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
          (char *)this + 1896,
          v40);
      }
      else
      {
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>::_Emplace_back_internal<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
          (char *)this + 1936,
          v40);
      }
      if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x100000LL) )
      {
        std::wstring::operator std::wstring_view(a3 + 38, &v53);
        std::wstring::operator std::wstring_view(v33, &v52);
        v46 = v52;
        v47 = 2 * v54;
        v34 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 120LL))(a3);
        std::wstring::operator std::wstring_view((_QWORD *)(v34 + 16), &v56);
        v35 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 120LL))(a3);
        std::wstring::operator std::wstring_view((_QWORD *)(v35 + 16), &v55);
        v48 = v55;
        v49 = 2 * v57;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
          v55,
          (int)&unk_1803FC471,
          v36,
          v37,
          &v48,
          &v46);
      }
      std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>((__int64 (__fastcall ****)(_QWORD, __int64))v40);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v59);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v61);
    }
    else
    {
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>::_Tidy((char *)this + 1936);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::_Tidy((_QWORD *)this + 237);
    }
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 21);
    goto LABEL_19;
  }
  if ( *((_BYTE *)this + 1981) )
  {
    *v8 = 1;
    goto LABEL_25;
  }
  v44 = (char *)this + 2104;
  v45 = 0;
  if ( (unsigned __int8)std::unique_lock<std::recursive_mutex>::try_lock(&v44) )
  {
    v9 = (char *)*((_QWORD *)this + 273);
    if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v9, 0) )
        goto LABEL_18;
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 273,
        0LL);
    }
    if ( !*((_BYTE *)this + 1979) )
    {
      *v8 = 1;
      *((_BYTE *)this + 1977) = 1;
      Thread = CreateThread(0LL, 0LL, Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProc, this, 0, 0LL);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 273,
        Thread);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v44);
      v41.m128i_i64[0] = (__int64)L"EventTranscriptEnabled_0";
      v41.m128i_i64[1] = 24LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v63,
        (__int128 *)v41.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0,
        0);
      *(_QWORD *)v63 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
      v64 |= 0x10u;
      v43.m128i_i64[0] = (__int64)L"MaxEventsPerCommit";
      v43.m128i_i64[1] = 18LL;
      v41 = v43;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v63,
        (__int64)v65,
        &v41,
        (char *)this + 1520);
      v58.m128i_i64[0] = (__int64)L"PeriodicCommitTimeSec";
      v58.m128i_i64[1] = 21LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v63,
        (__int64)v65,
        &v58,
        (char *)this + 1524);
      v58 = 0LL;
      v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v42,
              (__int64)&v58);
      v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v63,
              *v11);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x101,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v12);
      v13 = v63;
LABEL_24:
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v13);
      goto LABEL_25;
    }
  }
LABEL_18:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v44);
LABEL_19:
  v14 = v39;
  return _Mtx_unlock(v14);
}
