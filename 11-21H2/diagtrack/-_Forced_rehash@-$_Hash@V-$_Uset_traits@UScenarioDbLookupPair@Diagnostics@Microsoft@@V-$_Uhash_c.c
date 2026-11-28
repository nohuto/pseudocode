/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801079C0
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800E9B3C (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 * Callees:
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18008CE40 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180100AD0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned __int64 *v7; // rcx
  unsigned __int64 result; // rax
  __int16 *v9; // rdi
  __int16 *v10; // rbx
  __int64 v11; // r9
  __int64 v12; // r8
  __int16 v13; // dx
  unsigned __int64 *v14; // r10
  __int16 **v15; // rdx
  unsigned __int64 v16; // r8
  __int16 **v17; // rdx
  unsigned __int64 v18; // r10
  __int16 **v19; // rdx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerInst *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v6,
    v4);
  a1[7] = v6;
  result = v6 - 1;
  a1[6] = v6 - 1;
  v9 = *(__int16 **)a1[1];
LABEL_3:
  while ( 1 )
  {
    v10 = v9;
    if ( v9 == (__int16 *)v4 )
      return result;
    v9 = *(__int16 **)v9;
    result = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
               (__int64)v7,
               v10 + 8);
    v11 = a1[3];
    v12 = 2 * (a1[6] & result);
    if ( *(_QWORD *)(v11 + 16 * (a1[6] & result)) == v4 )
    {
      *(_QWORD *)(v11 + 16 * (a1[6] & result)) = v10;
      goto LABEL_6;
    }
    result = *(_QWORD *)(v11 + 16 * (a1[6] & result) + 8);
    v13 = v10[8];
    if ( v13 == *(_WORD *)(result + 16)
      && (v7 = *(unsigned __int64 **)(result + 24), *((unsigned __int64 **)v10 + 3) == v7) )
    {
      v18 = *(_QWORD *)result;
      if ( *(__int16 **)result != v10 )
      {
        v19 = (__int16 **)*((_QWORD *)v10 + 1);
        *v19 = v9;
        v7 = (unsigned __int64 *)*((_QWORD *)v9 + 1);
        *v7 = v18;
        result = *(_QWORD *)(v18 + 8);
        *(_QWORD *)result = v10;
        *(_QWORD *)(v18 + 8) = v7;
        *((_QWORD *)v9 + 1) = v19;
        *((_QWORD *)v10 + 1) = result;
      }
LABEL_6:
      *(_QWORD *)(v11 + 8 * v12 + 8) = v10;
    }
    else
    {
      do
      {
        v14 = (unsigned __int64 *)(result + 8);
        if ( *(_QWORD *)(v11 + 8 * v12) == result )
        {
          v15 = (__int16 **)*((_QWORD *)v10 + 1);
          *v15 = v9;
          v7 = (unsigned __int64 *)*((_QWORD *)v9 + 1);
          *v7 = result;
          result = *v14;
          *(_QWORD *)result = v10;
          *v14 = (unsigned __int64)v7;
          *((_QWORD *)v9 + 1) = v15;
          *((_QWORD *)v10 + 1) = result;
          *(_QWORD *)(v11 + 8 * v12) = v10;
          goto LABEL_3;
        }
        result = *v14;
      }
      while ( v13 != *(_WORD *)(*v14 + 16) || *((_QWORD *)v10 + 3) != *(_QWORD *)(result + 24) );
      v16 = *(_QWORD *)result;
      v17 = (__int16 **)*((_QWORD *)v10 + 1);
      *v17 = v9;
      v7 = (unsigned __int64 *)*((_QWORD *)v9 + 1);
      *v7 = v16;
      result = *(_QWORD *)(v16 + 8);
      *(_QWORD *)result = v10;
      *(_QWORD *)(v16 + 8) = v7;
      *((_QWORD *)v9 + 1) = v17;
      *((_QWORD *)v10 + 1) = result;
    }
  }
}
