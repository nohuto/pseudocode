/*
 * XREFs of ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180046208
 * Callers:
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x180115D78 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002E000 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800426CC (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180042AB0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180042AB0.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$emplace@AEBU_GUID@@H@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAH@Z @ 0x1800460E4 (--$emplace@AEBU_GUID@@H@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_G.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180078290 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007995C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007ABFC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180091B10 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1800D5FF0 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F0A84 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180103914 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ??$_UIntegral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18015BE64 (--$_UIntegral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
int __fastcall Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(
        TraceLogging *this,
        int a2,
        int a3,
        __int64 a4,
        _Mtx_t a5,
        unsigned __int64 *a6,
        __int64 *a7)
{
  unsigned __int64 *v9; // r15
  __int64 *v10; // r13
  struct _Mtx_internal_imp_t *v11; // r12
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  const struct _EVENT_RECORD *v16; // rdx
  __int16 v17; // r10
  __int16 v18; // r11
  unsigned __int16 v19; // r15
  __int64 v20; // rsi
  __int16 v21; // cx
  __int64 v22; // rax
  __m128i *v23; // rcx
  _OWORD *v24; // rsi
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // r10d
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdi
  _QWORD *v31; // rax
  __m128i *v32; // rax
  __int64 *v33; // rax
  __m128i *v34; // rax
  void **Src; // rcx
  int v37[4]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v38[4]; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR StringSid[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+90h] [rbp-70h]
  __int64 v42[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v43[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-40h]
  _Mtx_t v45; // [rsp+C8h] [rbp-38h]
  char v46; // [rsp+D0h] [rbp-30h]
  void *v47[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v48; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v49; // [rsp+F8h] [rbp-8h]
  __m128i v50; // [rsp+100h] [rbp+0h] BYREF
  __m128i v51; // [rsp+110h] [rbp+10h]
  __m128i v52; // [rsp+120h] [rbp+20h] BYREF
  __m128i si128; // [rsp+130h] [rbp+30h]
  void *v54[2]; // [rsp+140h] [rbp+40h] BYREF
  __m128i v55; // [rsp+150h] [rbp+50h]
  _QWORD v56[4]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v57[4]; // [rsp+180h] [rbp+80h] BYREF
  int v58[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v59[278]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v60[4]; // [rsp+608h] [rbp+508h] BYREF
  int v61; // [rsp+620h] [rbp+520h]

  v42[0] = a4;
  v38[0] = a3;
  v9 = a6;
  v44 = (__int64)a6;
  v10 = a7;
  v47[0] = a7;
  v11 = a5;
  v45 = a5;
  std::_Mutex_base::lock(a5);
  v46 = 1;
  LODWORD(StringSid[0]) = 0;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v12,
                      v13,
                      v14);
  v40.m128i_i64[0] = (__int64)L"DecodingBinaryUploadEnabled";
  v40.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v40, (__int64)StringSid);
  if ( LODWORD(StringSid[0]) )
  {
    TraceLogging::IsTraceLoggingEvent(this, v16);
    v52.m128i_i64[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v50.m128i_i64[0] = 0LL;
    v51 = si128;
    v54[0] = 0LL;
    v55 = si128;
    v41 = 0LL;
    v40.m128i_i64[0] = 0LL;
    v19 = 0;
    if ( *((_WORD *)this + 42) )
    {
      while ( 1 )
      {
        v20 = *((_QWORD *)this + 11) + 16LL * v19;
        v21 = *(_WORD *)(v20 + 2);
        if ( v21 == 12 )
          break;
        if ( v21 == v18 )
        {
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            v37,
            *(_QWORD *)(v20 + 8),
            *(unsigned __int16 *)(v20 + 6));
          *(_OWORD *)StringSid = *(_OWORD *)v37;
          v22 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(v57, StringSid);
          v23 = &v50;
          goto LABEL_7;
        }
        if ( v21 != 2 || (unsigned __int16)(*(_WORD *)(v20 + 6) - 12) > 0x38u )
        {
          if ( v21 == 10 )
          {
            if ( *(_WORD *)(v20 + 6) == v17 )
              v41 = **(_QWORD **)(v20 + 8);
          }
          else if ( v21 == 13 && *(_WORD *)(v20 + 6) == v17 )
          {
            v40.m128i_i64[0] = **(_QWORD **)(v20 + 8);
          }
          goto LABEL_20;
        }
        StringSid[0] = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
          StringSid,
          0LL);
        if ( ConvertSidToStringSidW(*(PSID *)(v20 + 8), StringSid) )
          std::wstring::assign(v54, StringSid[0]);
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(StringSid);
LABEL_13:
        v17 = 8;
        v18 = 11;
LABEL_20:
        if ( ++v19 >= *((_WORD *)this + 42) )
        {
          v11 = a5;
          v10 = (__int64 *)v47[0];
          goto LABEL_22;
        }
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v43,
        *(_QWORD *)(v20 + 8),
        *(unsigned __int16 *)(v20 + 6));
      *(_OWORD *)StringSid = *(_OWORD *)v43;
      v22 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(v57, StringSid);
      v23 = &v52;
LABEL_7:
      std::wstring::operator=(v23, v22);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
      goto LABEL_13;
    }
LABEL_22:
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v37,
      *((_QWORD *)this + 12),
      *((unsigned __int16 *)this + 43));
    Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(v56, v37);
    v47[0] = L"ETWConsumer_DecodingFailureBinaryDump_0";
    v47[1] = (void *)39;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v58,
      (unsigned int)v37,
      0x1000000,
      0,
      0,
      0,
      0);
    v47[0] = L"ProviderId";
    v47[1] = (void *)10;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    v24 = (_OWORD *)((char *)this + 24);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v58);
    StringSid[0] = (LPWSTR)L"EventId";
    StringSid[1] = (LPWSTR)7;
    v47[0] = L"EventId";
    v47[1] = (void *)7;
    *(_OWORD *)v37 = *(_OWORD *)v60;
    JsonBuilder::AddValue((int)v59, (int)v43, 0, (int)v37, (__int64)v47, 246, 2, (char *)this + 40);
    LOBYTE(v25) = 0;
    LOBYTE(v26) = 3;
    v47[0] = (void *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v26, 0LL, v25);
    if ( v47[0] && v61 != v27 )
    {
      *(_OWORD *)v37 = *(_OWORD *)StringSid;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (int)v58,
        (int)v43,
        (int)v60,
        (int)v37,
        v47);
    }
    v47[0] = L"Version";
    v47[1] = (void *)7;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((unsigned int)v58, (unsigned int)v60);
    v47[0] = L"Opcode";
    v47[1] = (void *)6;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((unsigned int)v58, (unsigned int)v60);
    v47[0] = L"Type";
    v47[1] = (void *)4;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((unsigned int)v58, (unsigned int)v60);
    v47[0] = L"ProviderMetadata";
    v47[1] = (void *)16;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v58, v60, v37, &v52);
    v47[0] = L"EventMetadata";
    v47[1] = (void *)13;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v58, v60, v37, &v50);
    v47[0] = L"SID";
    v47[1] = (void *)3;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v58, v60, v37, v54);
    v47[0] = L"EventKey";
    v47[1] = (void *)8;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v58, (unsigned int)v60);
    v47[0] = L"ProcessKey";
    v47[1] = (void *)10;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v58, (unsigned int)v60);
    v47[0] = L"UserData";
    v47[1] = (void *)8;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v58, v60, v37, v56);
    LODWORD(StringSid[0]) = a2;
    v47[0] = L"FailureSite";
    v47[1] = (void *)11;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v58, (int)v60);
    v47[0] = L"ErrorCode";
    v47[1] = (void *)9;
    *(_OWORD *)v37 = *(_OWORD *)v47;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v58);
    *(_OWORD *)v37 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v38, v37);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v50);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v52);
    v9 = (unsigned __int64 *)v44;
  }
  else
  {
    v24 = (_OWORD *)((char *)this + 24);
  }
  v38[0] = 0;
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::emplace<_GUID const &,int>(
    v10,
    (__int64)v37,
    v24,
    v38);
  ++*(_DWORD *)(*(_QWORD *)v37 + 44LL);
  v28 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  if ( v28 > *v9 )
  {
    *v9 = v28 + 1800000;
    v47[0] = 0LL;
    v48 = 0LL;
    v49 = 7LL;
    v29 = *(_QWORD *)*v10;
    v40.m128i_i64[0] = v29;
    while ( !*(_BYTE *)(v29 + 25) )
    {
      v30 = v29 + 28;
      std::_UIntegral_to_string<wchar_t,unsigned long>(v56, *(unsigned int *)(v29 + 44));
      v31 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v54, v30, 1u);
      v32 = (__m128i *)std::wstring::append(v31, L":");
      v50 = *v32;
      v51 = v32[1];
      v32[1].m128i_i64[0] = 0LL;
      v32[1].m128i_i64[1] = 7LL;
      v32->m128i_i16[0] = 0;
      v33 = std::operator+<wchar_t>(v57, &v50, v56);
      v34 = (__m128i *)std::wstring::append(v33, L"|");
      v52 = *v34;
      si128 = v34[1];
      v34[1].m128i_i64[0] = 0LL;
      v34[1].m128i_i64[1] = 7LL;
      v34->m128i_i16[0] = 0;
      std::wstring::append(v47, &v52);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v52);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v50);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 **)&v40);
      v29 = v40.m128i_i64[0];
    }
    *(_OWORD *)v37 = *(_OWORD *)v42[0];
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v58,
      (unsigned int)v37,
      0x1000000,
      0,
      0,
      0,
      0);
    Src = v47;
    if ( v49 >= 8 )
      Src = (void **)v47[0];
    v42[0] = (__int64)L"producerMap";
    v42[1] = 11LL;
    *(_OWORD *)v37 = *(_OWORD *)v60;
    JsonBuilder::AddValue((int)v59, (int)v43, 0, (int)v37, (__int64)v42, 245, 2 * v48, Src);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
  }
  return _Mtx_unlock(v11);
}
