/*
 * XREFs of ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800D2A1C
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1800CC12C (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800D4088 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall std::collate<unsigned short>::_Getcat(struct _Collvec **a1, __int64 a2)
{
  struct _Collvec *v4; // rsi
  __int64 v5; // rax
  std::_Locinfo *v6; // rbx
  struct _Collvec v8; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v9[104]; // [rsp+40h] [rbp-98h] BYREF
  char *v10; // [rsp+A8h] [rbp-30h] BYREF
  unsigned __int64 v11; // [rsp+C0h] [rbp-18h]

  if ( a1 && !*a1 )
  {
    v4 = (struct _Collvec *)operator new(0x20uLL);
    v5 = std::locale::name(a2, &v10);
    if ( *(_QWORD *)(v5 + 24) >= 0x10uLL )
      v5 = *(_QWORD *)v5;
    v6 = (std::_Locinfo *)std::_Locinfo::_Locinfo((std::_Locinfo *)v9, (const char *)v5);
    std::locale::facet::facet((std::locale::facet *)v4, 0LL);
    *(_QWORD *)&v4->_Page = &std::collate<unsigned short>::`vftable';
    v4[1] = *std::_Locinfo::_Getcoll(v6, &v8);
    *a1 = v4;
    std::_Locinfo::~_Locinfo((std::_Locinfo *)v9);
    if ( v11 >= 0x10 )
      std::_Deallocate<16,0>(v10, v11 + 1);
  }
  return 1LL;
}
