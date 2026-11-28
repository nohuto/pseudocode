/*
 * XREFs of ??$?8V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@YA_NAEBV?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@0@0@Z @ 0x1801B4ED4
 * Callers:
 *     ??8nlohmann@@YA_NAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@0@0@Z @ 0x180173748 (--8nlohmann@@YA_NAEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 * Callees:
 *     ??8nlohmann@@YA_NAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@0@0@Z @ 0x180173748 (--8nlohmann@@YA_NAEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 */

char __fastcall std::operator==<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>(
        unsigned __int8 **a1,
        __int64 *a2)
{
  unsigned __int8 *v2; // rbp
  char v3; // di
  unsigned __int8 *v4; // rbx
  __int64 v5; // rsi

  v2 = a1[1];
  v3 = 0;
  v4 = *a1;
  v5 = *a2;
  if ( (((v2 - *a1) ^ (a2[1] - *a2)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
  {
    while ( v4 != v2 )
    {
      if ( !nlohmann::operator==(v4, v5) )
        return v3;
      v4 += 16;
      v5 += 16LL;
    }
    return 1;
  }
  return v3;
}
