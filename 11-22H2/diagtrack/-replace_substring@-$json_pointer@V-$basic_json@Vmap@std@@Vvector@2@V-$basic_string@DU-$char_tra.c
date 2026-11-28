/*
 * XREFs of ?replace_substring@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@1@Z @ 0x1801CBA38
 * Callers:
 *     ?unescape@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801CCD60 (-unescape@-$json_pointer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 * Callees:
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180163660 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x1801CB8B8 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 */

unsigned __int64 __fastcall nlohmann::json_pointer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::replace_substring(
        _QWORD *Src,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rsi
  size_t Size; // r14
  char *v9; // r9

  result = std::string::find(Src, (char *)a2, 0LL);
  v7 = result;
  if ( result != -1LL )
  {
    Size = *(_QWORD *)(a3 + 16);
    do
    {
      v9 = (char *)a3;
      if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
        v9 = *(char **)a3;
      std::string::replace(Src, v7, *(_QWORD *)(a2 + 16), v9, Size);
      Size = *(_QWORD *)(a3 + 16);
      result = std::string::find(Src, (char *)a2, Size + v7);
      v7 = result;
    }
    while ( result != -1LL );
  }
  return result;
}
