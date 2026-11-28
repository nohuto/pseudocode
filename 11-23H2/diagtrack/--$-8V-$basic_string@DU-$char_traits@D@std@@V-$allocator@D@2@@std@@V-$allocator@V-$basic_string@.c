/*
 * XREFs of ??$?8V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@std@@YA_NAEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@0@0@Z @ 0x1801B70F4
 * Callers:
 *     ??R_lambda_5423871a0f737dd5165cb0ecd185888c_@@QEBA@AEAV?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@@Z @ 0x1801BBA98 (--R_lambda_5423871a0f737dd5165cb0ecd185888c_@@QEBA@AEAV-$json_pointer@V-$basic_json@Vmap@std@@Vv.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x1800AA390 (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 */

char __fastcall std::operator==<std::string,std::allocator<std::string>>(size_t **a1, _QWORD *a2)
{
  size_t *v2; // rbp
  size_t *v3; // rbx
  __int64 v5; // rdi
  char v6; // si
  _QWORD *v7; // r8
  const void *v8; // rcx

  v2 = a1[1];
  v3 = *a1;
  if ( ((((char *)v2 - (char *)*a1) ^ (a2[1] - *a2)) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    return 0;
  v5 = *a2 - (_QWORD)v3;
  v6 = 0;
  while ( v3 != v2 )
  {
    v7 = (size_t *)((char *)v3 + v5);
    if ( *(size_t *)((char *)v3 + v5 + 24) >= 0x10 )
      v7 = (_QWORD *)*v7;
    v8 = v3;
    if ( v3[3] >= 0x10 )
      v8 = (const void *)*v3;
    if ( !std::_Traits_equal<std::char_traits<char>>(v8, v3[2], v7, *(size_t *)((char *)v3 + v5 + 16)) )
      return v6;
    v3 += 4;
  }
  return 1;
}
