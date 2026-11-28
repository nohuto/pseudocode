/*
 * XREFs of ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801C7430
 * Callers:
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180149144 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?_Tidy_init@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800FF760 (-_Tidy_init@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0_Fake_proxy_ptr_impl@std@@QEAA@AEBU_Fake_allocator@1@AEBU_Container_base0@1@@Z @ 0x18015C290 (--0_Fake_proxy_ptr_impl@std@@QEAA@AEBU_Fake_allocator@1@AEBU_Container_base0@1@@Z.c)
 *     ?_Release@_Fake_proxy_ptr_impl@std@@QEAAXXZ @ 0x180164438 (-_Release@_Fake_proxy_ptr_impl@std@@QEAAXXZ.c)
 *     ??$?0AEBV?$allocator@_W@std@@$$V@?$_Compressed_pair@V?$allocator@_W@std@@V?$_String_val@U?$_Simple_types@_W@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBV?$allocator@_W@1@@Z @ 0x180168230 (--$-0AEBV-$allocator@_W@std@@$$V@-$_Compressed_pair@V-$allocator@_W@std@@V-$_String_val@U-$_Simp.c)
 *     ??$_Unfancy@$$CBD@std@@YAPEBDPEBD@Z @ 0x18017898C (--$_Unfancy@$$CBD@std@@YAPEBDPEBD@Z.c)
 *     ??$_Construct@PEAD@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXQEAD0Uforward_iterator_tag@1@@Z @ 0x1801C7D94 (--$_Construct@PEAD@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXQEAD0Ufo.c)
 */

// Hidden C++ exception states: #wind=1
const struct std::_Container_base0 *__fastcall std::wstring::wstring(
        const struct std::_Container_base0 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  const struct std::_Container_base0 *v6; // [rsp+28h] [rbp-40h]
  struct std::_Fake_allocator *v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v6 = a1;
  std::_Compressed_pair<std::allocator<wchar_t>,std::_String_val<std::_Simple_types<wchar_t>>,1>::_Compressed_pair<std::allocator<wchar_t>,std::_String_val<std::_Simple_types<wchar_t>>,1>((__int64)a1);
  v7 = (struct std::_Fake_allocator *)((char *)&v5 + 4);
  std::_Fake_proxy_ptr_impl::_Fake_proxy_ptr_impl(
    (std::_Fake_proxy_ptr_impl *)((char *)&v5 + 2),
    (const struct std::_Fake_allocator *)((char *)&v5 + 4),
    a1);
  std::wstring::_Tidy_init((__int64)a1);
  memset((char *)&v5 + 5, 0, sizeof(char));
  LOBYTE(v5) = BYTE6(v5);
  BYTE1(v5) = BYTE6(v5);
  v8 = std::_Unfancy<char const>(a3);
  v10 = v8;
  v9 = std::_Unfancy<char const>(a2);
  v11 = v9;
  LOBYTE(v3) = BYTE1(v5);
  std::wstring::_Construct<char *>(a1, v9, v10, v3, v5, v6);
  std::_Fake_proxy_ptr_impl::_Release((std::_Fake_proxy_ptr_impl *)((char *)&v5 + 2));
  return a1;
}
