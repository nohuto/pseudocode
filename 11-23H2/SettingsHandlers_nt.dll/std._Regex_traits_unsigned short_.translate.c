/*
 * XREFs of ?translate@?$_Regex_traits@G@std@@QEBAGG@Z
 * Callers:
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?transform@?$collate@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z
 *     __security_check_cookie
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::translate(__int64 *a1, unsigned __int16 a2)
{
  unsigned __int16 *v2; // rax
  unsigned __int16 v3; // bx
  _QWORD v6[4]; // [rsp+28h] [rbp-30h] BYREF

  std::collate<unsigned short>::transform(*a1, (__int64)v6);
  if ( v6[2] == 1LL )
  {
    v2 = (unsigned __int16 *)v6;
    if ( v6[3] >= 8uLL )
    {
      v2 = (unsigned __int16 *)v6[0];
    }
    v3 = *v2;
  }
  else
  {
    v3 = a2;
  }
  std::wstring::_Tidy_deallocate((__int64)v6);
  return v3;
}
