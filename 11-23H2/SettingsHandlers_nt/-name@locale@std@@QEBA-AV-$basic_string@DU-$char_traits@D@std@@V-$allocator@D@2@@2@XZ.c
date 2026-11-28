/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800D27D0
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800D103C (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005DC28 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18005F484 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::locale::name(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  _BYTE *v4; // rax
  _QWORD *v5; // rax
  int v6; // ecx
  int v7; // edi
  _QWORD v9[2]; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  _QWORD v11[4]; // [rsp+50h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v4 = (_BYTE *)std::_Yarn<char>::c_str(v2 + 40);
    v5 = std::string::string(v11, v4);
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
  v5[3] = 15LL;
  *(_BYTE *)v5 = 0;
  if ( v6 )
    std::string::~string((__int64)v9);
  if ( v7 )
    std::string::~string((__int64)v11);
  return a2;
}
