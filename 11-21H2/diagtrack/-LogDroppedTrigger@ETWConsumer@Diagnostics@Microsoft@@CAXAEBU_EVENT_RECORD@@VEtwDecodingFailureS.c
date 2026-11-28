/*
 * XREFs of ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180128668
 * Callers:
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x180128524 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800291C8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18002CBFC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18004BFA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$emplace@AEBU_GUID@@H@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAH@Z @ 0x18004ED60 (--$emplace@AEBU_GUID@@H@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_G.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18004F85C (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$_UIntegral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18005B564 (--$_UIntegral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006E1B0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18007953C (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800B71D0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B71D0.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180123F40 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180135A64 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180140BDC (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=13
int __fastcall Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(
        TraceLogging *this,
        int a2,
        int a3,
        __int64 a4,
        _Mtx_t a5,
        ULONGLONG *a6,
        __int64 *a7)
{
  ULONGLONG *v9; // rsi
  struct _Mtx_internal_imp_t *v10; // r12
  unsigned __int16 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  const struct _EVENT_RECORD *v16; // rdx
  __int16 v17; // r11
  __int64 v18; // r10
  __int64 v19; // rsi
  __int16 v20; // ax
  __int64 v21; // rax
  char **v22; // rcx
  _OWORD *v23; // r15
  int *v24; // rax
  ULONGLONG v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 *v28; // rax
  _QWORD *v29; // rax
  __int64 *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  char v36[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v37; // [rsp+50h] [rbp-B0h]
  _DWORD v38[4]; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR StringSid[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+90h] [rbp-70h] BYREF
  __m128i v42; // [rsp+A0h] [rbp-60h]
  _Mtx_t v43; // [rsp+B0h] [rbp-50h]
  char v44; // [rsp+B8h] [rbp-48h]
  __int128 v45; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v46[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *Src[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  __int128 v50; // [rsp+110h] [rbp+10h] BYREF
  __int128 v51; // [rsp+120h] [rbp+20h]
  __int128 v52; // [rsp+130h] [rbp+30h] BYREF
  __int128 v53; // [rsp+140h] [rbp+40h]
  char *v54[4]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v55[4]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v56[912]; // [rsp+190h] [rbp+90h] BYREF
  void **v57; // [rsp+520h] [rbp+420h]
  char v58[64]; // [rsp+530h] [rbp+430h] BYREF
  char v59[64]; // [rsp+570h] [rbp+470h] BYREF
  __int128 v60[4]; // [rsp+5B0h] [rbp+4B0h] BYREF

  v42.m128i_i64[0] = a4;
  v38[0] = a3;
  v9 = a6;
  v37.m128i_i64[0] = (__int64)a6;
  v10 = a5;
  v43 = a5;
  std::_Mutex_base::lock(a5);
  v44 = 1;
  v11 = 0;
  LODWORD(StringSid[0]) = 0;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v12,
                      v13,
                      v14);
  *(_QWORD *)&v40 = L"DecodingBinaryUploadEnabled";
  *((_QWORD *)&v40 + 1) = 27LL;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v40, (__int64)StringSid);
  if ( !LODWORD(StringSid[0]) )
  {
    v23 = (_OWORD *)((char *)this + 24);
    goto LABEL_24;
  }
  v36[0] = (unsigned int)TraceLogging::IsTraceLoggingEvent(this, v16) != 0;
  v48 = 0LL;
  v49 = v18;
  LOWORD(Src[0]) = 0;
  *(_QWORD *)&v53 = 0LL;
  *((_QWORD *)&v53 + 1) = v18;
  LOWORD(v52) = 0;
  *(_QWORD *)&v51 = 0LL;
  *((_QWORD *)&v51 + 1) = v18;
  LOWORD(v50) = 0;
  v41 = 0LL;
  *(_QWORD *)&v40 = 0LL;
  if ( !*((_WORD *)this + 42) )
    goto LABEL_22;
  do
  {
    v19 = *((_QWORD *)this + 11) + 16LL * v11;
    v20 = *(_WORD *)(v19 + 2);
    if ( v20 == 12 )
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v45,
        *(_QWORD *)(v19 + 8),
        *(unsigned __int16 *)(v19 + 6));
      *(_OWORD *)StringSid = v45;
      v21 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(v55, StringSid);
      v22 = Src;
LABEL_5:
      std::wstring::operator=((__int64)v22, v21);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
LABEL_6:
      v17 = 11;
      goto LABEL_20;
    }
    if ( v20 == v17 )
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v46,
        *(_QWORD *)(v19 + 8),
        *(unsigned __int16 *)(v19 + 6));
      *(__m128i *)StringSid = v46[0];
      v21 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(v55, StringSid);
      v22 = (char **)&v52;
      goto LABEL_5;
    }
    if ( v20 == 2 )
    {
      if ( (unsigned __int16)(*(_WORD *)(v19 + 6) - 12) <= 0x38u )
      {
        StringSid[0] = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
          (__int64 *)StringSid,
          0LL);
        if ( ConvertSidToStringSidW(*(PSID *)(v19 + 8), StringSid) )
          std::wstring::assign((void **)&v50, StringSid[0]);
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(StringSid);
        goto LABEL_6;
      }
    }
    else if ( v20 == 10 )
    {
      if ( *(_WORD *)(v19 + 6) == 8 )
        v41 = **(_QWORD **)(v19 + 8);
    }
    else if ( v20 == 13 && *(_WORD *)(v19 + 6) == 8 )
    {
      *(_QWORD *)&v40 = **(_QWORD **)(v19 + 8);
    }
LABEL_20:
    ++v11;
  }
  while ( v11 < *((_WORD *)this + 42) );
  v10 = a5;
  v9 = (ULONGLONG *)v37.m128i_i64[0];
LABEL_22:
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v46,
    *((_QWORD *)this + 12),
    *((unsigned __int16 *)this + 43));
  Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(v54, v46);
  v37.m128i_i64[0] = (__int64)L"ETWConsumer_DecodingFailureBinaryDump_0";
  v37.m128i_i64[1] = 39LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v56,
    (__int64)v46,
    0x1000000LL,
    0x200000000000LL,
    0,
    0,
    0);
  v37.m128i_i64[0] = (__int64)L"ProviderId";
  v37.m128i_i64[1] = 10LL;
  v46[0] = v37;
  v23 = (_OWORD *)((char *)this + 24);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v56, v60, v46, (char *)this + 24);
  v37.m128i_i64[0] = (__int64)L"EventId";
  v37.m128i_i64[1] = 7LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v56, v60, v46, (char *)this + 40);
  v37.m128i_i64[0] = (__int64)L"Version";
  v37.m128i_i64[1] = 7LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v56,
    (__int64)v60,
    v46,
    (char *)this + 42);
  v37.m128i_i64[0] = (__int64)L"Opcode";
  v37.m128i_i64[1] = 6LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
    (__int64)v56,
    (__int64)v60,
    v46,
    (char *)this + 45);
  v37.m128i_i64[0] = (__int64)L"Type";
  v37.m128i_i64[1] = 4LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v56, (__int64)v60, v46, v36);
  v37.m128i_i64[0] = (__int64)L"ProviderMetadata";
  v37.m128i_i64[1] = 16LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v56, v60, v46, Src);
  v37.m128i_i64[0] = (__int64)L"EventMetadata";
  v37.m128i_i64[1] = 13LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v56, v60, v46, (char **)&v52);
  v37.m128i_i64[0] = (__int64)L"SID";
  v37.m128i_i64[1] = 3LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v56, v60, v46, (char **)&v50);
  v37.m128i_i64[0] = (__int64)L"EventKey";
  v37.m128i_i64[1] = 8LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v56,
    (__int64)v60,
    v46,
    (char *)&v41);
  v37.m128i_i64[0] = (__int64)L"ProcessKey";
  v37.m128i_i64[1] = 10LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v56,
    (__int64)v60,
    v46,
    (char *)&v40);
  v37.m128i_i64[0] = (__int64)L"UserData";
  v37.m128i_i64[1] = 8LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v56, v60, v46, v54);
  LODWORD(StringSid[0]) = a2;
  v37.m128i_i64[0] = (__int64)L"FailureSite";
  v37.m128i_i64[1] = 11LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v56,
    (__int64)v60,
    v46,
    (char *)StringSid);
  v37.m128i_i64[0] = (__int64)L"ErrorCode";
  v37.m128i_i64[1] = 9LL;
  v46[0] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v56);
  v46[0] = 0LL;
  v24 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                 v38,
                 v46);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v56,
    *v24);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v56);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v50);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v52);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
LABEL_24:
  v38[0] = 0;
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::emplace<_GUID const &,int>(
    a7,
    (__int64)v46,
    v23,
    v38);
  ++*(_DWORD *)(v46[0].m128i_i64[0] + 44);
  v25 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  if ( v25 > *v9 )
  {
    *v9 = v25 + 1800000;
    v48 = 0LL;
    v49 = 7LL;
    LOWORD(Src[0]) = 0;
    v26 = *(_QWORD *)*a7;
    *(_QWORD *)&v40 = v26;
    while ( !*(_BYTE *)(v26 + 25) )
    {
      v27 = v26 + 28;
      std::_UIntegral_to_string<wchar_t,unsigned long>((__int64)v54, *(_DWORD *)(v26 + 44));
      v28 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v46[0].m128i_i64, v27, 1u);
      v29 = std::wstring::append(v28, L":");
      v50 = *(_OWORD *)v29;
      v51 = *((_OWORD *)v29 + 1);
      v29[2] = 0LL;
      v29[3] = 7LL;
      *(_WORD *)v29 = 0;
      v30 = std::operator+<wchar_t>(v55, &v50, v54);
      v31 = std::wstring::append(v30, L"|");
      v52 = *(_OWORD *)v31;
      v53 = *((_OWORD *)v31 + 1);
      v31[2] = 0LL;
      v31[3] = 7LL;
      *(_WORD *)v31 = 0;
      std::wstring::append(Src, &v52);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v52);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v50);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v40);
      v26 = v40;
    }
    v46[0] = *(__m128i *)v42.m128i_i64[0];
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v56,
      (__int64)v46,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v42.m128i_i64[0] = (__int64)L"producerMap";
    v42.m128i_i64[1] = 11LL;
    v46[0] = v42;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v56, v60, v46, Src);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v56, 0);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(a7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
    v57 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v56, v32, v33, v34);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  return _Mtx_unlock(v10);
}
