/*
 * XREFs of _lambda_0cc237de0033270eed86e58b52897475_::operator() @ 0x18002F0D8
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_errorResourceIds__ @ 0x1800038C0 (_anonymous_namespace_--_dynamic_initializer_for__c_errorResourceIds__.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$emplace@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x180029604 (--$emplace@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@@-$_.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18004A4A0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 */

// Hidden C++ exception states: #wind=4
int *lambda_0cc237de0033270eed86e58b52897475_::operator()()
{
  _QWORD *v0; // rax
  __int64 v1; // rcx
  _BYTE v3[16]; // [rsp+40h] [rbp-40h] BYREF
  int v4; // [rsp+50h] [rbp-30h] BYREF
  char *v5; // [rsp+58h] [rbp-28h] BYREF
  __m128i si128; // [rsp+68h] [rbp-18h]

  dword_18033B680 = 0;
  qword_18033B688 = 0LL;
  qword_18033B690 = 0LL;
  v0 = operator new(0x38uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_18033B688 = (__int64)v0;
  qword_18033B698 = 0LL;
  xmmword_18033B6A0 = 0LL;
  qword_18033B6B0 = 7LL;
  qword_18033B6B8 = 8LL;
  dword_18033B680 = LODWORD(FLOAT_1_0);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>>::_Assign_grow(
    &qword_18033B698,
    16LL,
    v0);
  v4 = -2146498224;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v5) = 0;
  std::wstring::assign(&v5, L"SystemSettings_Accessibility_Braille_FodInstallFailed_NoPackageFound", 0x44uLL);
  std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::emplace<std::pair<long const,std::wstring>>(
    v1,
    (__int64)v3,
    (__int64)&v4);
  if ( si128.m128i_i64[1] >= 8uLL )
    std::_Deallocate<16,0>(v5, 2 * si128.m128i_i64[1] + 2);
  return &dword_18033B680;
}
