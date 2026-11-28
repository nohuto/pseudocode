/*
 * XREFs of ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18012D594
 * Callers:
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x1801266F4 (--R-$_Cmp_collate@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180129340 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18012A8B4 (-_ClassRanges@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18012AC74 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      v3 = (void **)v8[0];
    v4 = *(_WORD *)v3;
  }
  else
  {
    v4 = v6;
  }
  std::wstring::_Tidy_deallocate(v8);
  return v4;
}
