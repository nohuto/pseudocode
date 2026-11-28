/*
 * XREFs of ??$_Construct@PEAD@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXQEAD0Uforward_iterator_tag@1@@Z @ 0x1801D3670
 * Callers:
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801D2A24 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@$0A@@-$basic_string@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x1800AE670 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800D5F60 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Convert_size@_K@std@@YA_K_K@Z @ 0x180111884 (--$_Convert_size@_K@std@@YA_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::wstring::_Construct<char *>(void **a1, char *a2, char *a3)
{
  char *result; // rax
  _BYTE v4[16]; // [rsp+20h] [rbp-38h] BYREF
  char *v5; // [rsp+30h] [rbp-28h]
  void **v6; // [rsp+38h] [rbp-20h]
  unsigned __int64 v7; // [rsp+40h] [rbp-18h]

  v7 = std::_Convert_size<unsigned __int64>(a3 - a2);
  std::wstring::reserve(a1, v7);
  memset(v4, 0, 1uLL);
  v4[8] = v4[0];
  v5 = a2;
  v6 = a1;
  while ( 1 )
  {
    result = a3;
    if ( v5 == a3 )
      break;
    std::wstring::push_back(a1, *v5++);
  }
  return result;
}
