/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18012CF40
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18012B8B4 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180024720 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18002BA00 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

__int64 __fastcall std::locale::name(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _BYTE *v4; // rax
  _QWORD *v5; // rax
  int v6; // ecx
  int v7; // edi
  _OWORD v9[2]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v4 = (_BYTE *)std::_Yarn<char>::c_str(v2 + 40);
    v5 = std::string::string(v10, v4);
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v5 = v9;
    v6 = 2;
    v9[0] = 0LL;
    LOBYTE(v9[0]) = 0;
    v7 = 0;
    v9[1] = _mm_load_si128((const __m128i *)&_xmm);
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)v5;
  *(_OWORD *)(a2 + 16) = *((_OWORD *)v5 + 1);
  v5[2] = 0LL;
  v5[3] = 15LL;
  *(_BYTE *)v5 = 0;
  if ( v6 )
    std::string::_Tidy_deallocate((__int64)v9);
  if ( v7 )
    std::string::_Tidy_deallocate((__int64)v10);
  return a2;
}
