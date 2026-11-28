/*
 * XREFs of _lambda_3ecea9acc6f49eb884e2fc9947aade79_::operator() @ 0x180301D7C
 * Callers:
 *     wistd::__function::__func__lambda_3ecea9acc6f49eb884e2fc9947aade79__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180302190 (wistd--__function--__func__lambda_3ecea9acc6f49eb884e2fc9947aade79__void___cdecl(en_ea_180302190.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004380 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18006FCA0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_18006FCA0.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@details@wil@@QEAA_NXZ @ 0x1801ABB18 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030222C (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180302584 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1803026AC (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@Pri_ea_1803026AC.c)
 */

char __fastcall lambda_3ecea9acc6f49eb884e2fc9947aade79_::operator()(struct _Mtx_internal_imp_t **a1, int a2)
{
  char v3; // r15
  __int64 *v4; // rsi
  _QWORD *v5; // rax
  char v6; // r8
  __int64 v7; // rdx
  int UserPersonalizationLevel; // eax
  __int64 *v9; // r12
  int v10; // edi
  char v11; // r14
  struct _Mtx_internal_imp_t *v12; // rbx
  char result; // al
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+30h] BYREF
  int v22; // [rsp+A8h] [rbp+38h] BYREF

  v22 = a2;
  v3 = 0;
  v4 = (__int64 *)(a1 + 1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC>::GetImpl'::`2'::impl) )
  {
    v5 = std::wstring::operator std::wstring_view(v4, v19);
    LOBYTE(v7) = v6;
    v17 = *(_OWORD *)v5;
    UserPersonalizationLevel = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(&v17, v7);
    v9 = v4;
  }
  else
  {
    v9 = v4;
    v17 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, v19);
    UserPersonalizationLevel = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(&v17);
  }
  v10 = UserPersonalizationLevel;
  v11 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v18, *a1);
  v12 = *a1;
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
    (__int64 *)v12 + 10,
    &v21,
    v9);
  if ( v21 != *((_QWORD *)v12 + 10) && *(_DWORD *)(v21 + 64) != v10 && *(_BYTE *)(v21 + 68) && v10 != 2 )
  {
    v3 = *(_BYTE *)(v21 + 68);
    v11 = 1;
    *(_DWORD *)(v21 + 64) = v10;
  }
  result = std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v18);
  if ( v11 )
  {
    v18 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, &v20);
    result = Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(&v18);
    if ( (unsigned int)dword_18044C298 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_18044C298, 2048LL);
      if ( result )
      {
        LOBYTE(v22) = v3;
        LODWORD(v21) = v10;
        return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                 v14,
                 (int)&unk_1803F947B,
                 v15,
                 v16,
                 (__int64)&v21,
                 (__int64)&v22);
      }
    }
  }
  return result;
}
