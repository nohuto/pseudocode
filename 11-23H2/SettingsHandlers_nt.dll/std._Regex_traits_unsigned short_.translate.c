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
  __int64 v2; // rcx
  unsigned __int16 *v3; // rax
  unsigned __int16 v4; // bx
  unsigned __int16 v6; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[6]; // [rsp+22h] [rbp-36h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *a1;
  v6 = a2;
  std::collate<unsigned short>::transform(v2, (__int64)v8, (__int64)&v6, (__int64)v7);
  if ( v8[2] == 1LL )
  {
    v3 = (unsigned __int16 *)v8;
    if ( v8[3] >= 8uLL )
    {
      v3 = (unsigned __int16 *)v8[0];
    }
    v4 = *v3;
  }
  else
  {
    v4 = v6;
  }
  std::wstring::_Tidy_deallocate((__int64)v8);
  return v4;
}
