/*
 * XREFs of ??$_Regex_match1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x18003E328
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800E3388 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_1800E3388.c)
 *     ??$regex_match@U?$char_traits@_W@std@@V?$allocator@_W@2@_WV?$regex_traits@_W@2@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801DE37C (--$regex_match@U-$char_traits@_W@std@@V-$allocator@_W@2@_WV-$regex_traits@_W@2@@std@@YA_NAEBV-$b.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18003C52C (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x18003E44C (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DDDD8 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_val.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Regex_match1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5)
{
  __int64 v6; // r8
  int v7; // eax
  int v8; // ecx
  _QWORD *v9; // r9
  char v10; // bl
  _QWORD v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h]
  __int128 v14; // [rsp+40h] [rbp-C0h]
  __int128 v15; // [rsp+50h] [rbp-B0h]
  _QWORD v16[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+70h] [rbp-90h]
  __int128 v18; // [rsp+80h] [rbp-80h]
  __int128 v19; // [rsp+90h] [rbp-70h]
  __int128 v20; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  __int64 v24; // [rsp+D0h] [rbp-30h]
  int v25; // [rsp+D8h] [rbp-28h]
  int v26; // [rsp+DCh] [rbp-24h]
  char v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E4h] [rbp-1Ch]
  char v29; // [rsp+E8h] [rbp-18h]
  _QWORD *v30; // [rsp+F0h] [rbp-10h]

  v6 = *a4;
  if ( !*a4 )
    return 0;
  v7 = *(_DWORD *)(v6 + 32);
  v8 = *(_DWORD *)(v6 + 40);
  v9 = a4 + 1;
  v12[1] = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16[1] = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = a2;
  v23 = a1;
  v24 = v6;
  v25 = v7;
  v26 = a5;
  v27 = 0;
  v28 = v8;
  if ( (*(_BYTE *)(v6 + 12) & 8) == 0 || (v29 = 1, (a5 & 0x10) != 0) )
    v29 = 0;
  v30 = v9;
  if ( *(_DWORD *)(v6 + 36) )
    std::vector<std::_Loop_vals_t>::_Resize_reallocate<std::_Value_init_tag>(&v20);
  LOBYTE(v6) = 1;
  v10 = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match<std::allocator<std::sub_match<wchar_t const *>>>(
          v12,
          0LL,
          v6);
  if ( (_QWORD)v20 )
  {
    std::_Deallocate<16,0>((char *)v20, (v21 - v20) & 0xFFFFFFFFFFFFFFF0uLL);
    v20 = 0LL;
    v21 = 0LL;
  }
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v16);
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v12);
  return v10;
}
