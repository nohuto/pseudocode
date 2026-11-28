/*
 * XREFs of ??$_Assign_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@0Uforward_iterator_tag@1@@Z @ 0x18016A1F4
 * Callers:
 *     ?top@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV123@XZ @ 0x18016A12C (-top@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x18016A374 (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 *     ??$_Copy_unchecked@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEBV10@0PEAV10@@Z @ 0x18016A3B0 (--$_Copy_unchecked@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEAV12@@std@.c)
 *     ??$_Ucopy@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@PEBV21@0PEAV21@@Z @ 0x1801B58B8 (--$_Ucopy@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@V-$basic_st.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_K@Z @ 0x1801C1204 (-_Clear_and_reserve_geometric@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

__int64 __fastcall std::vector<std::string>::_Assign_range<std::string const *>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // r8
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  __int64 v10; // rsi
  __int64 result; // rax
  void *v12; // rbx

  v3 = a3 - a2;
  v5 = *a1;
  v7 = v3 >> 5;
  v8 = (a1[1] - *a1) >> 5;
  if ( v7 <= v8 )
  {
    v12 = (void *)(v5 + 32 * v7);
    std::_Copy_unchecked<std::string const *,std::string *>(a2, a3);
    result = std::_Destroy_range<std::allocator<std::string>>(v12);
  }
  else
  {
    if ( v7 > (a1[2] - v5) >> 5 )
    {
      std::vector<std::string>::_Clear_and_reserve_geometric(a1, v7);
      v8 = 0LL;
    }
    v10 = a2 + 32 * v8;
    std::_Copy_unchecked<std::string const *,std::string *>(a2, v10);
    result = std::vector<std::string>::_Ucopy<std::string const *>(a1, v10, a3, a1[1]);
    v12 = (void *)result;
  }
  a1[1] = (__int64)v12;
  return result;
}
