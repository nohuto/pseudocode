/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800D4088
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800D2A1C (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180064548 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

_OWORD *__fastcall std::locale::name(__int64 a1, _OWORD *a2)
{
  __int64 v2; // rax
  _BYTE *v4; // rdx
  size_t v5; // r8
  int v6; // ecx
  char **v7; // rax
  int v8; // esi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  char *v12[3]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-30h]
  char *v14[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v4 = *(_BYTE **)(v2 + 40);
    if ( !v4 )
      v4 = (_BYTE *)(v2 + 48);
    v12[2] = 0LL;
    v5 = -1LL;
    v13 = 15LL;
    LOBYTE(v12[0]) = 0;
    do
      ++v5;
    while ( v4[v5] );
    std::string::assign(v12, v4, v5);
    v6 = 0;
    v7 = v12;
    v8 = 1;
  }
  else
  {
    v14[2] = 0LL;
    v7 = v14;
    v8 = 0;
    v15 = 15LL;
    LOBYTE(v14[0]) = 0;
    v6 = 2;
  }
  v9 = *(_OWORD *)v7;
  v10 = *((_OWORD *)v7 + 1);
  v7[2] = 0LL;
  v7[3] = (char *)15;
  *(_BYTE *)v7 = 0;
  *a2 = v9;
  a2[1] = v10;
  if ( v6 && v15 >= 0x10 )
    std::_Deallocate<16,0>(v14[0], v15 + 1);
  if ( v8 && v13 >= 0x10 )
    std::_Deallocate<16,0>(v12[0], v13 + 1);
  return a2;
}
