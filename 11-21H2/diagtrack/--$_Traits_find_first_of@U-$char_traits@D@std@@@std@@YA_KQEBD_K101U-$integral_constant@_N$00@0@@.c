/*
 * XREFs of ??$_Traits_find_first_of@U?$char_traits@D@std@@@std@@YA_KQEBD_K101U?$integral_constant@_N$00@0@@Z @ 0x1800C4924
 * Callers:
 *     ?find_first_of@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KQEBD_K@Z @ 0x1800C42BC (-find_first_of@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KQEBD_K@Z.c)
 *     ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800C4E00 (-split@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

__int64 __fastcall std::_Traits_find_first_of<std::char_traits<char>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        __int64 a5)
{
  unsigned __int8 *v9; // rcx
  __int64 v10; // rax
  unsigned __int8 *i; // rcx
  _BYTE v13[256]; // [rsp+20h] [rbp-138h] BYREF

  if ( a5 && a3 < a2 )
  {
    memset_0(v13, 0, sizeof(v13));
    v9 = &a4[a5];
    while ( a4 != v9 )
    {
      v10 = *a4++;
      v13[v10] = 1;
    }
    for ( i = (unsigned __int8 *)(a3 + a1); (unsigned __int64)i < a2 + a1; ++i )
    {
      if ( v13[*i] )
        return (__int64)&i[-a1];
    }
  }
  return -1LL;
}
