/*
 * XREFs of ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x1800AEB38
 * Callers:
 *     ??$process@V?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@cereal@@V?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@2@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@1@$$QEAV?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@1@@Z @ 0x1800AF2B0 (--$process@V-$NameValuePair@AEAV-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2.c)
 * Callees:
 *     ??$?RV?$SizeTag@AEA_K@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$SizeTag@AEA_K@1@@Z @ 0x1800AAFAC (--$-RV-$SizeTag@AEA_K@cereal@@@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSO.c)
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x1800AD810 (--$_Destroy_range@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800AE364 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStor.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@PEAV12@_KAEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x1800AE680 (--$_Uninitialized_value_construct_n@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStore.c)
 *     ??$load@VJSONInputArchive@cereal@@@wil@@YAXAEAVJSONInputArchive@cereal@@AEAVStoredFailureInfo@0@@Z @ 0x1800AE7EC (--$load@VJSONInputArchive@cereal@@@wil@@YAXAEAVJSONInputArchive@cereal@@AEAVStoredFailureInfo@0@.c)
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x1800B6818 (-startNode@JSONInputArchive@cereal@@QEAAXXZ.c)
 */

__int64 __fastcall cereal::load<cereal::JSONInputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // r8
  wil::StoredFailureInfo *v6; // rbx
  wil::StoredFailureInfo *v7; // rsi
  wil::StoredFailureInfo *i; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-18h]
  unsigned __int64 *v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v12 = &v13;
  result = cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::SizeTag<unsigned __int64 &>>(a1, &v12);
  v5 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3);
  if ( v13 >= v5 )
  {
    if ( v13 > v5 )
    {
      if ( v13 <= 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*(_QWORD *)(a2 + 16) - *(_QWORD *)a2) >> 3) )
      {
        result = (__int64)std::_Uninitialized_value_construct_n<std::allocator<wil::StoredFailureInfo>>(
                            *(wil::StoredFailureInfo **)(a2 + 8),
                            v13 - v5);
        *(_QWORD *)(a2 + 8) = result;
      }
      else
      {
        result = std::vector<wil::StoredFailureInfo>::_Resize_reallocate<std::_Value_init_tag>(
                   (_QWORD *)a2,
                   v13,
                   v5,
                   0xCF3CF3CF3CF3CF3DuLL,
                   v11);
      }
    }
  }
  else
  {
    v6 = (wil::StoredFailureInfo *)(*(_QWORD *)a2 + 168 * v13);
    result = (__int64)std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(
                        v6,
                        *(wil::StoredFailureInfo **)(a2 + 8));
    *(_QWORD *)(a2 + 8) = v6;
  }
  v7 = *(wil::StoredFailureInfo **)(a2 + 8);
  for ( i = *(wil::StoredFailureInfo **)a2; i != v7; i = (wil::StoredFailureInfo *)((char *)i + 168) )
  {
    cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(a1 + 32));
    wil::load<cereal::JSONInputArchive>(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL), i);
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(_QWORD *)(v9 + 344);
    result = v10 - 40;
    *(_QWORD *)(v9 + 344) = v10 - 40;
    ++*(_QWORD *)(v10 - 56);
  }
  return result;
}
