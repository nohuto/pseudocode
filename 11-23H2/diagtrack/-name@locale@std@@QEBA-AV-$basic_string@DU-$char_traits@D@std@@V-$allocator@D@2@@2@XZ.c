/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801E20D4
 * Callers:
 *     ?_Getcat@?$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801E1954 (-_Getcat@-$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800CAAAC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::locale::name(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  _BYTE *v4; // rax
  char **v5; // rax
  int v6; // ecx
  int v7; // edi
  char *v9[2]; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  char *v11[4]; // [rsp+50h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v4 = (_BYTE *)std::_Yarn<char>::c_str(v2 + 40);
    v5 = (char **)std::string::string(v11, v4);
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v9[0] = 0LL;
    v5 = v9;
    v7 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v6 = 2;
  }
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)v5;
  *((_OWORD *)a2 + 1) = *((_OWORD *)v5 + 1);
  v5[2] = 0LL;
  v5[3] = (char *)15;
  *(_BYTE *)v5 = 0;
  if ( v6 )
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v9);
  if ( v7 )
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v11);
  return a2;
}
