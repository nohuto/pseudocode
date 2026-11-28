/*
 * XREFs of ??$_Assign_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@0Uforward_iterator_tag@1@@Z @ 0x180121D50
 * Callers:
 *     ?top@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@AEBA?AV12@XZ @ 0x1801CBBA0 (-top@-$json_pointer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x1801562D4 (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 *     ??$_Copy_unchecked@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEBV10@0PEAV10@@Z @ 0x1801657A8 (--$_Copy_unchecked@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEAV12@@std@.c)
 *     ??$_Uninitialized_copy@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBV10@0PEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x1801B7DA0 (--$_Uninitialized_copy@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$alloc.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_K@Z @ 0x1801C78D4 (-_Clear_and_reserve_geometric@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

__int64 __fastcall std::vector<std::string>::_Assign_range<std::string const *>(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  __int64 v8; // rsi
  __int64 result; // rax
  void *v10; // rbx

  v3 = (a3 - a2) >> 5;
  v5 = (__int64)(a1[1] - *a1) >> 5;
  if ( v3 <= v5 )
  {
    v10 = (void *)(*a1 + 32 * v3);
    std::_Copy_unchecked<std::string const *,std::string *>(a2, a3, *a1);
    result = std::_Destroy_range<std::allocator<std::string>>(v10);
  }
  else
  {
    if ( v3 > (__int64)(a1[2] - *a1) >> 5 )
    {
      std::vector<std::string>::_Clear_and_reserve_geometric(a1, (a3 - a2) >> 5);
      v5 = 0LL;
    }
    v8 = a2 + 32 * v5;
    std::_Copy_unchecked<std::string const *,std::string *>(a2, v8, *a1);
    result = std::_Uninitialized_copy<std::string const *>(v8, a3, a1[1], a1);
    v10 = (void *)result;
  }
  a1[1] = v10;
  return result;
}
