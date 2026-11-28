/*
 * XREFs of ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7874
 * Callers:
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18012655C (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180127B30 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801BB1D8 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801BD96C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BF64C (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C7630 (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E5B68 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x18000147C (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CDEE0 (--1-$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VSettingsEndpoint@Dia.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180106D98 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1801251C8 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ??$emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18015DF44 (--$emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VSetti.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAVSettingsType@23@AEAVSettingsPriority@23@AEAVSettingsRegistrationType@23@AEAVSettingsPayloadType@23@AEAVSettingsParseType@23@AEAV45@AEA_NAEA_NAEA_N$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAVSettingsType@Diagnostics@Microsoft@@AEAVSettingsPriority@45@AEAVSettingsRegistrationType@45@AEAVSettingsPayloadType@45@AEAVSettingsParseType@45@0AEA_N66@Z @ 0x1801B9900 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=3
void Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int128 *a10,
        __int64 a11,
        ...)
{
  __int128 *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  const char *v19; // r9
  __int16 *appended; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  char v26[16]; // [rsp+60h] [rbp-81h] BYREF
  __int128 v27; // [rsp+70h] [rbp-71h] BYREF
  __int128 v28; // [rsp+80h] [rbp-61h] BYREF
  _BYTE v29[16]; // [rsp+90h] [rbp-51h] BYREF
  __int16 Src[16]; // [rsp+A0h] [rbp-41h] BYREF
  int v31; // [rsp+C0h] [rbp-21h]
  __int64 v32; // [rsp+C8h] [rbp-19h]
  unsigned __int16 v33; // [rsp+138h] [rbp+57h] BYREF
  __int64 v34; // [rsp+178h] [rbp+97h] BYREF
  va_list va; // [rsp+178h] [rbp+97h]
  va_list va1; // [rsp+180h] [rbp+9Fh] BYREF

  va_start(va1, a11);
  va_start(va, a11);
  v34 = va_arg(va1, _QWORD);
  v33 = a4;
  v14 = a10;
  v26[0] = 0;
  v27 = *(_OWORD *)a3;
  v28 = *(_OWORD *)a2;
  if ( Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid((__m128i *)&v28, (__m128i *)&v27) )
  {
    std::wstring::wstring(Src, &LocaleName);
    v31 = 0x200000;
    v32 = 0LL;
    v27 = *(_OWORD *)a2;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__m128i *)&v27, v18, v19);
    v23 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".", v21, v22);
    v27 = *(_OWORD *)a3;
    Microsoft::Diagnostics::WideStringStream::AppendString(v23, (__m128i *)&v27, v24, v25);
    std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType &,Microsoft::Diagnostics::SettingsPriority &,Microsoft::Diagnostics::SettingsRegistrationType &,Microsoft::Diagnostics::SettingsPayloadType &,Microsoft::Diagnostics::SettingsParseType &,std::wstring_view &,bool &,bool &,bool &,0>(
      &v28,
      (__int128 *)a2,
      (__int128 *)a3,
      &v33,
      &a5,
      &a6,
      &a7,
      &a8,
      v14,
      v26,
      va,
      va1);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v27,
      (struct _Mtx_internal_imp_t *)(a1 + 632));
    Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(v28, a9, 0xFu);
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::emplace<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
      (_QWORD *)(a1 + 792),
      (__int64)v29,
      Src,
      (__int64)&v28);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v27);
    std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>((Microsoft::Diagnostics::SettingsEndpoint **)&v28);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  else if ( (unsigned int)dword_18044F228 > 2 && tlgKeywordOn((__int64)&dword_18044F228, 512LL) )
  {
    *(_QWORD *)&v28 = *(_QWORD *)a3;
    WORD4(v28) = 2 * *(_WORD *)(a3 + 8);
    *(_QWORD *)&v27 = *(_QWORD *)a2;
    WORD4(v27) = 2 * *(_WORD *)(a2 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
      v15,
      (int)&unk_1803E717D,
      v16,
      v17,
      (__int64 *)&v27,
      (__int64 *)&v28);
  }
}
