/*
 * XREFs of ?size@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA_KXZ @ 0x18013C604
 * Callers:
 *     ??R_lambda_4958e906d861d2cf186eff5383c9b60f_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1801B7368 (--R_lambda_4958e906d861d2cf186eff5383c9b60f_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 *     ?erase@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAX_K@Z @ 0x1801C1EF8 (-erase@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::size(
        __int64 a1)
{
  switch ( *(_BYTE *)a1 )
  {
    case 0:
      return 0LL;
    case 1:
      return *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    case 2:
      return (__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) - **(_QWORD **)(a1 + 8)) >> 4;
  }
  return 1LL;
}
