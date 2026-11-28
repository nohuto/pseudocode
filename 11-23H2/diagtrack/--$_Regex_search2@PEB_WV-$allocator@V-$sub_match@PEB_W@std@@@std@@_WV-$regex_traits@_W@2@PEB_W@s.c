/*
 * XREFs of ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180145A48
 * Callers:
 *     ?CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1800AE97C (-CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 *     ??$regex_search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180145794 (--$regex_search@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@2@@st.c)
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18014588C (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180313F28 (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 * Callees:
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x18003E44C (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1800B213C (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ??0?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA@PEB_W0AEBV?$regex_traits@_W@1@PEAV_Root_node@1@IW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x1800E7E8C (--0-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAA@PEB_W0AEBV-$regex_traits@_W@1@PEAV_.c)
 *     ??1?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA@XZ @ 0x1800F4250 (--1-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_WV-.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Regex_search2<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        __int64 a6)
{
  __int64 v8; // rbx
  char v10; // di
  unsigned __int16 *v13; // rax
  _QWORD v14[21]; // [rsp+40h] [rbp-108h] BYREF
  unsigned __int16 *v15; // [rsp+E8h] [rbp-60h]
  unsigned int v16; // [rsp+FCh] [rbp-4Ch]

  v8 = (__int64)a1;
  if ( !*a4 )
    return 0;
  v10 = 0;
  if ( (a5 & 0x4000) != 0 && a1 != a2 )
    v8 = (__int64)(a1 + 1);
  std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
    (__int64)v14,
    v8,
    (__int64)a2,
    (__int64)(a4 + 1),
    *a4,
    *(_DWORD *)(*a4 + 40),
    *(_DWORD *)(*a4 + 32),
    a5);
  if ( std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match<std::allocator<std::sub_match<wchar_t const *>>>(
         (__int64)v14,
         a3,
         0) )
  {
    goto LABEL_14;
  }
  if ( (unsigned __int16 *)v8 != a2 && (a5 & 0x40) == 0 )
  {
    v16 = v16 & 0xFFFFDEFF | 0x100;
    while ( 1 )
    {
      v13 = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Skip(
              (__int64)v14,
              (unsigned __int16 *)(v8 + 2),
              a2,
              0LL);
      v8 = (__int64)v13;
      if ( v13 == a2 )
        break;
      v15 = v13;
      if ( std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match<std::allocator<std::sub_match<wchar_t const *>>>(
             (__int64)v14,
             a3,
             0) )
      {
        goto LABEL_14;
      }
    }
    v15 = a2;
    if ( std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match<std::allocator<std::sub_match<wchar_t const *>>>(
           (__int64)v14,
           a3,
           0) )
    {
LABEL_14:
      v10 = 1;
      if ( a3 )
      {
        *(_QWORD *)a3 = a6;
        *(_QWORD *)(a3 + 40) = a1;
        *(_BYTE *)(a3 + 56) = a1 != *(unsigned __int16 **)(a3 + 48);
      }
    }
  }
  std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v14);
  return v10;
}
