/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180279170
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1802789D8 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Find_last@PEAVITriggerInst@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@PEAVITriggerInst@Diagnostics@Microsoft@@PEAX@std@@@1@AEBQEAVITriggerInst@Diagnostics@Microsoft@@_K@Z @ 0x180101D80 (--$_Find_last@PEAVITriggerInst@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::erase(
        _QWORD *a1,
        Microsoft::Diagnostics::ITriggerInst **a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_QWORD *)*a2 + 99);
  v4 = (__int64 *)std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::_Find_last<Microsoft::Diagnostics::ITriggerInst *>(
                    a1,
                    v10,
                    a2,
                    v3)[1];
  if ( !v4 )
    return 0LL;
  v5 = a1[3];
  v6 = 2 * (v3 & a1[6]);
  if ( *(__int64 **)(v5 + 16 * (v3 & a1[6]) + 8) == v4 )
  {
    if ( *(__int64 **)(v5 + 16 * (v3 & a1[6])) == v4 )
    {
      v7 = a1[1];
      *(_QWORD *)(v5 + 16 * (v3 & a1[6])) = v7;
    }
    else
    {
      v7 = v4[1];
    }
    *(_QWORD *)(v5 + 8 * v6 + 8) = v7;
  }
  else if ( *(__int64 **)(v5 + 16 * (v3 & a1[6])) == v4 )
  {
    *(_QWORD *)(v5 + 16 * (v3 & a1[6])) = *v4;
  }
  v8 = *v4;
  --a1[2];
  *(_QWORD *)v4[1] = v8;
  *(_QWORD *)(v8 + 8) = v4[1];
  std::_Deallocate<16,0>((char *)v4, 0x18uLL);
  return 1LL;
}
