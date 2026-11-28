/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAX_K@Z @ 0x180058B20
 * Callers:
 *     ?LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z @ 0x18004CE14 (-LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046964 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180049450 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Clear_and_reserve_geometric(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  char *v7; // rbx
  unsigned __int64 v8; // rdi
  char *v9; // rax
  char *result; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v4 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  v5 = v4 >> 1;
  if ( v4 <= 0x3FFFFFFFFFFFFFFFLL - (v4 >> 1) )
  {
    v6 = v5 + v4;
    if ( v5 + v4 < a2 )
      v6 = a2;
  }
  else
  {
    v6 = 0x3FFFFFFFFFFFFFFFLL;
  }
  v7 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    std::_Deallocate<16,0>(*(void **)a1, 4 * v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v8 = 4 * v6;
  if ( v8 >= 0x1000 )
  {
    v9 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v8);
LABEL_15:
    v7 = v9;
    goto LABEL_16;
  }
  if ( v8 )
  {
    v9 = (char *)operator new(v8);
    goto LABEL_15;
  }
LABEL_16:
  result = &v7[v8];
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = v7;
  *(_QWORD *)(a1 + 16) = &v7[v8];
  return result;
}
