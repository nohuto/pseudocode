/*
 * XREFs of ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180017C60
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800175F0 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180017DE8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180017E40 (--$_Find@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tmap_trai.c)
 *     ??$_Lower_bound_duplicate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18001A6CC (--$_Lower_bound_duplicate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_T.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Find_lower_bound@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180050188 (--$_Find_lower_bound@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_180050188.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(
        __int64 a1,
        __int128 *a2,
        __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rsi
  void *appended; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-59h] BYREF
  __int64 v13; // [rsp+30h] [rbp-49h]
  __int64 v14; // [rsp+40h] [rbp-39h]
  char v15; // [rsp+48h] [rbp-31h]
  __int128 Src; // [rsp+50h] [rbp-29h] BYREF
  __m128i si128; // [rsp+60h] [rbp-19h]
  int v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  _OWORD v20[2]; // [rsp+80h] [rbp+7h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 152);
  v14 = a1 + 152;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 152));
  v15 = 1;
  std::wstring::wstring(&Src, &LocaleName);
  v18 = 0x200000;
  v19 = 0LL;
  v12 = *(_OWORD *)&off_1803710E0;
  appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
  v12 = *a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(appended);
  v20[0] = Src;
  v20[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
         a1 + 24,
         v20) == *(_QWORD *)(a1 + 24) )
    goto LABEL_6;
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find_lower_bound<std::wstring>(
    a1 + 24,
    &v12,
    v20);
  v8 = v13;
  if ( !(unsigned __int8)std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Lower_bound_duplicate<std::wstring>(
                           v9,
                           v13,
                           v20) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
  v10 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v8 + 64);
  if ( !v10 )
  {
LABEL_6:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    _Mtx_unlock(v6);
    return 0;
  }
  else
  {
    *a3 = v10;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    _Mtx_unlock(v6);
    return 1;
  }
}
