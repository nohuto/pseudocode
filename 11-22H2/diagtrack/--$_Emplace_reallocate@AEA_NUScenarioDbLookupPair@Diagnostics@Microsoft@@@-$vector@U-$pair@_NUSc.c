/*
 * XREFs of ??$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAU21@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800C955C
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180092440 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ??$emplace_back@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?A_TAEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18015F91C (--$emplace_back@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@U-$pair@_NUScenarioD.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800E6694 (--$_Uninitialized_move@PEAU-$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V-$alloca.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Emplace_reallocate<bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
        char **a1,
        char *a2,
        char *a3,
        _OWORD *a4)
{
  __int64 v6; // r9
  __int64 v7; // r13
  __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rcx
  __int64 v14; // r15
  char *v15; // rbx
  char *v16; // rsi
  char *v17; // rdx
  char *v18; // rcx
  char *v19; // rax
  __int64 v21; // [rsp+60h] [rbp+8h]

  v6 = 0x2AAAAAAAAAAAAAABLL;
  v7 = (a2 - *a1) / 24;
  v8 = (a1[1] - *a1) / 24;
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) / 24;
  v11 = v10 >> 1;
  if ( v10 > 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v21 = 0xAAAAAAAAAAAAAAALL;
    v13 = -16LL;
    v14 = -16LL;
LABEL_20:
    v15 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v13);
    v6 = 0x2AAAAAAAAAAAAAABLL;
    goto LABEL_10;
  }
  v12 = v9;
  if ( v11 + v10 >= v9 )
    v12 = v11 + v10;
  if ( v12 > 0xAAAAAAAAAAAAAAALL )
    std::_Throw_bad_array_new_length();
  v13 = 24 * v12;
  v14 = 24 * v12;
  v21 = v12;
  if ( 24 * v12 >= 0x1000 )
    goto LABEL_20;
  if ( v13 )
  {
    v15 = (char *)operator new(v13);
    v6 = 0x2AAAAAAAAAAAAAABLL;
  }
  else
  {
    v15 = 0LL;
  }
  v21 = v12;
LABEL_10:
  v16 = &v15[24 * v7];
  *v16 = *a3;
  *(_OWORD *)(v16 + 8) = *a4;
  v17 = a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    v19 = v15;
    while ( v18 != v17 )
    {
      *(_OWORD *)v19 = *(_OWORD *)v18;
      *((_QWORD *)v19 + 2) = *((_QWORD *)v18 + 2);
      v19 += 24;
      v18 += 24;
    }
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair> *,std::allocator<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>>(
        v18,
        a2,
        v15);
      std::_Uninitialized_move<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair> *,std::allocator<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>>(
        a2,
        a1[1],
        v16 + 24);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v15, 24 * v21);
      throw;
    }
  }
  if ( *a1 )
    std::_Deallocate<16,0>(
      *a1,
      24
    * (((unsigned __int64)((unsigned __int128)((a1[2] - *a1) * (__int128)v6) >> 64) >> 63)
     + ((__int64)((unsigned __int128)((a1[2] - *a1) * (__int128)v6) >> 64) >> 2)));
  *a1 = v15;
  a1[1] = &v15[24 * v9];
  a1[2] = &v15[v14];
  return &v15[24 * v7];
}
