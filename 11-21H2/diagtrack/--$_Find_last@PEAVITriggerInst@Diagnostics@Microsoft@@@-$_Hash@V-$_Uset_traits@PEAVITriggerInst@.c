/*
 * XREFs of ??$_Find_last@PEAVITriggerInst@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@PEAVITriggerInst@Diagnostics@Microsoft@@PEAX@std@@@1@AEBQEAVITriggerInst@Diagnostics@Microsoft@@_K@Z @ 0x180101D80
 * Callers:
 *     ??$emplace@PEAVITriggerInst@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180101338 (--$emplace@PEAVITriggerInst@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Dia.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180279170 (-erase@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare@PEAVITr.c)
 * Callees:
 *     ?AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x180102374 (-AggregationKeyEquals@ITriggerInst@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::_Find_last<Microsoft::Diagnostics::ITriggerInst *>(
        _QWORD *a1,
        _QWORD *a2,
        Microsoft::Diagnostics::ITriggerInst **a3,
        __int64 a4)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v8; // rdi
  __int64 v9; // rsi

  v5 = a1[3];
  v6 = a1[1];
  v8 = *(_QWORD *)(v5 + 16 * (a4 & a1[6]) + 8);
  if ( v8 == v6 )
  {
    *a2 = v6;
  }
  else
  {
    v9 = *(_QWORD *)(v5 + 16 * (a4 & a1[6]));
    while ( 1 )
    {
      if ( Microsoft::Diagnostics::ITriggerInst::AggregationKeyEquals(
             *a3,
             *(const struct Microsoft::Diagnostics::ITriggerInst **)(v8 + 16)) )
      {
        *a2 = *(_QWORD *)v8;
        a2[1] = v8;
        return a2;
      }
      if ( v8 == v9 )
        break;
      v8 = *(_QWORD *)(v8 + 8);
    }
    *a2 = v8;
  }
  a2[1] = 0LL;
  return a2;
}
