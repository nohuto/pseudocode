/*
 * XREFs of ?CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x18033C630
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030D410 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     std::_Func_impl_no_alloc__lambda_20c0cc1e7b89752d815357a8723aa62f__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18030ECE0 (std--_Func_impl_no_alloc__lambda_20c0cc1e7b89752d815357a8723aa62f__bool_std--basic__ea_18030ECE0.c)
 *     _lambda_b457736d1cd5496ba6cbb6baae0a37ce_::operator() @ 0x18032E640 (_lambda_b457736d1cd5496ba6cbb6baae0a37ce_--operator().c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032EBB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1800AA6B4 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800AB3F0 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??$regex_search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180145EC4 (--$regex_search@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@2@@st.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18033C7CC (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ?ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@6@@Z @ 0x18033C940 (-ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::FileRulesManager::CheckDeniedList(
        __int64 a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4)
{
  int v8; // ebx
  __int64 *v9; // rax
  __int64 *v10; // rdi
  __int64 *i; // r11
  unsigned __int16 *v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  bool v16; // di
  __int64 *v18; // [rsp+28h] [rbp-51h] BYREF
  _QWORD v19[5]; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v20[5]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v21[4]; // [rsp+80h] [rbp+7h] BYREF

  v8 = 0;
  v9 = **(__int64 ***)(a1 + 56);
  v18 = v9;
  while ( v9 != *(__int64 **)(a1 + 56) )
  {
    v10 = v9 + 4;
    for ( i = *a2; i != a2[1]; i += 4 )
    {
      v12 = (unsigned __int16 *)v10;
      if ( (unsigned __int64)v10[3] >= 8 )
        v12 = (unsigned __int16 *)*v10;
      v13 = (__int64)i;
      if ( (unsigned __int64)i[3] >= 8 )
        v13 = *i;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v13, i[2], v12, v10[2]) )
        break;
    }
    if ( i == a2[1] )
    {
      std::wstring::wstring(v21, (__int64)(v10 + 4));
      Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString(v21);
      Microsoft::Diagnostics::Utils::String::ExpandAllowedListPredefinedRegex(v21, a1 + 72);
      v14 = (unsigned int)std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
                            v20,
                            v21);
      v8 |= 1u;
      v16 = 1;
      if ( !(unsigned __int8)std::regex_search<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>>(
                               *(_QWORD *)a3,
                               *(_DWORD *)a3 + 2 * *(_DWORD *)(a3 + 8),
                               v14) )
      {
        v15 = (unsigned int)std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
                              v19,
                              v21);
        v8 |= 2u;
        if ( !(unsigned __int8)std::regex_search<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>>(
                                 *(_QWORD *)a4,
                                 *(_DWORD *)a4 + 2 * *(_DWORD *)(a4 + 8),
                                 v15) )
          v16 = 0;
      }
      if ( (v8 & 2) != 0 )
      {
        v8 &= ~2u;
        std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)v19);
      }
      if ( (v8 & 1) != 0 )
      {
        v8 &= ~1u;
        std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)v20);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
      if ( v16 )
        return 0;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v18);
    v9 = v18;
  }
  return 1;
}
