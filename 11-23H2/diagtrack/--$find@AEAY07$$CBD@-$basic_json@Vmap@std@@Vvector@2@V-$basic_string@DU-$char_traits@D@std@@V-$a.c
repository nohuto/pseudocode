/*
 * XREFs of ??$find@AEAY07$$CBD@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@1@AEAY07$$CBD@Z @ 0x18033A4A8
 * Callers:
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18011B6B0 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?cend@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@2@XZ @ 0x180137E00 (-cend@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHQEBD@Z @ 0x1801924A4 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHQEBD@Z.c)
 */

_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::find<char const (&)[8]>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r9
  __int64 *v4; // rbp
  __int64 *v5; // rdi
  __int64 *v6; // rbx

  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::cend(
    a1,
    a2);
  if ( *(_BYTE *)v3 == 1 )
  {
    v4 = **(__int64 ***)(v3 + 8);
    v5 = v4;
    v6 = (__int64 *)v4[1];
    while ( !*((_BYTE *)v6 + 25) )
    {
      if ( std::string::compare(v6 + 4, "Disable") >= 0 )
      {
        v5 = v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    if ( *((_BYTE *)v5 + 25) || std::string::compare(v5 + 4, "Disable") > 0 )
      v5 = v4;
    a2[1] = v5;
  }
  return a2;
}
