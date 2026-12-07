/*
 * XREFs of ?translate@?$_Regex_traits@G@std@@QEBAGG@Z
 * Callers:
 *     ??$_Cmp_chrange@PEBGPEBGU?$_Cmp_collate@V?$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U?$_Cmp_collate@V?$regex_traits@G@std@@@0@@Z
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEAAPEAGXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::translate(__int64 *a1, unsigned __int16 a2)
{
  __int64 v2; // rcx
  unsigned __int16 v3; // bx
  unsigned __int16 v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[14]; // [rsp+32h] [rbp-46h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]

  v2 = *a1;
  v5 = a2;
  (*(void (__fastcall **)(__int64, _BYTE *, unsigned __int16 *, _BYTE *))(*(_QWORD *)v2 + 32LL))(v2, v7, &v5, v6);
  if ( v8 == 1 )
  {
    v3 = *(_WORD *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((__int64)v7);
  }
  else
  {
    v3 = v5;
  }
  std::wstring::_Tidy_deallocate((__int64)v7);
  return v3;
}
