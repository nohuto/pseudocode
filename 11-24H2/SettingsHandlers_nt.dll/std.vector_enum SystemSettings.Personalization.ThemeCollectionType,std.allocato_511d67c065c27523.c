/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ?LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

unsigned __int64 __fastcall std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Clear_and_reserve_geometric(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 result; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v4 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  v5 = v4 >> 1;
  if ( v4 <= 0x3FFFFFFFFFFFFFFFLL - (v4 >> 1) )
  {
    v6 = v5 + v4;
    if ( v5 + v4 < a2 )
    {
      v6 = a2;
    }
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
  {
    std::_Throw_bad_array_new_length();
  }
  v8 = 4 * v6;
  if ( v8 >= 0x1000 )
  {
    v9 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v8);
LABEL_15:
    v7 = v9;
    goto LABEL_16;
  }
  if ( v8 )
  {
    v9 = (unsigned __int64)operator new(v8);
    goto LABEL_15;
  }
LABEL_16:
  result = v8 + v7;
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = v7;
  *(_QWORD *)(a1 + 16) = v8 + v7;
  return result;
}
