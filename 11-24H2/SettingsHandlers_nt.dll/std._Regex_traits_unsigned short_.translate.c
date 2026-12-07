/*
 * XREFs of ?translate@?$_Regex_traits@G@std@@QEBAGG@Z
 * Callers:
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Regex_traits<unsigned short>::translate(__int64 *a1, unsigned __int16 a2)
{
  __int64 v2; // rcx
  void **v3; // rax
  unsigned __int16 v4; // bx
  unsigned __int16 v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[14]; // [rsp+32h] [rbp-46h] BYREF
  void *v8[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *a1;
  v6 = a2;
  (*(void (__fastcall **)(__int64, void **, unsigned __int16 *, _BYTE *))(*(_QWORD *)v2 + 32LL))(v2, v8, &v6, v7);
  if ( v8[2] == (void *)1 )
  {
    v3 = v8;
    if ( v8[3] > (void *)7 )
    {
      v3 = (void **)v8[0];
    }
    v4 = *(_WORD *)v3;
  }
  else
  {
    v4 = v6;
  }
  std::wstring::_Tidy_deallocate(v8);
  return v4;
}
