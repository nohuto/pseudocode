/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x18012F6F0
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x18013F518 (-clear@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapVa.c)
 * Callees:
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18008CE40 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18012F818 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@.c)
 */

__int64 *__fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int16 *v6; // rdi
  __int16 **v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r12
  __int16 *v12; // rdx
  __int64 *v13; // rbx
  __int16 **v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // r15
  __int64 *v17; // r12
  __int16 *v18; // rdx
  __int64 *v19; // rbx
  __int64 *v21; // [rsp+68h] [rbp+10h]
  __int16 **v22; // [rsp+70h] [rbp+18h]
  __int64 *v23; // [rsp+78h] [rbp+20h]

  if ( a2 != a3 )
  {
    v6 = (__int16 *)a2;
    v7 = (__int16 **)a2[1];
    v8 = a1[3];
    v22 = (__int16 **)a1[1];
    v9 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
           (__int64)a1,
           (__int16 *)a2 + 8);
    v11 = 2 * (v9 & a1[6]);
    v21 = *(__int64 **)(v8 + 16 * (v9 & a1[6]));
    v23 = *(__int64 **)(v8 + 16 * (v9 & a1[6]) + 8);
    while ( 1 )
    {
      v12 = v6;
      v13 = (__int64 *)v6;
      v6 = *(__int16 **)v6;
      std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>(
        v10,
        v12);
      --a1[2];
      if ( v13 == v23 )
        break;
      if ( v6 == (__int16 *)a3 )
      {
        if ( v21 == a2 )
          *(_QWORD *)(v8 + 8 * v11) = v6;
        goto LABEL_11;
      }
    }
    if ( v21 == a2 )
    {
      v14 = v22;
      *(_QWORD *)(v8 + 8 * v11) = v22;
    }
    else
    {
      v14 = v7;
    }
    *(_QWORD *)(v8 + 8 * v11 + 8) = v14;
LABEL_7:
    if ( v6 != (__int16 *)a3 )
    {
      v15 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
              v10,
              v6 + 8);
      v16 = 2 * (a1[6] & v15);
      v17 = *(__int64 **)(v8 + 16 * (a1[6] & v15) + 8);
      do
      {
        v18 = v6;
        v19 = (__int64 *)v6;
        v6 = *(__int16 **)v6;
        std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>(
          v10,
          v18);
        --a1[2];
        if ( v19 == v17 )
        {
          *(_QWORD *)(v8 + 8 * v16) = v22;
          *(_QWORD *)(v8 + 8 * v16 + 8) = v22;
          goto LABEL_7;
        }
      }
      while ( v6 != (__int16 *)a3 );
      *(_QWORD *)(v8 + 8 * v16) = v6;
    }
LABEL_11:
    *v7 = v6;
    *((_QWORD *)v6 + 1) = v7;
  }
  return a3;
}
