/*
 * XREFs of ??$save@VJSONOutputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONOutputArchive@0@AEBV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x1800AF7C4
 * Callers:
 *     ??$process@V?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@cereal@@V?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@1@$$QEAV?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@1@@Z @ 0x1800AF37C (--$process@V-$NameValuePair@AEAV-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$_ea_1800AF37C.c)
 * Callees:
 *     ??$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@0@@Z @ 0x1800AF540 (--$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@.c)
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x1800B58B4 (-finishNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x1800B6990 (-startNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 */

void __fastcall cereal::save<cereal::JSONOutputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
        __int64 a1,
        int **a2)
{
  _QWORD *v3; // r9
  int *v4; // rbp
  int *i; // rdi
  __int64 v6; // rbx

  v3 = *(_QWORD **)(*(_QWORD *)(a1 + 32) + 32LL);
  *(_DWORD *)(*(_QWORD *)(v3[58] + 8 * (((unsigned __int64)(v3[61] - 1LL + v3[60]) >> 2) & (v3[59] - 1LL)))
            + 4LL * ((*((_DWORD *)v3 + 122) - 1 + *((_DWORD *)v3 + 120)) & 3)) = 2;
  v4 = a2[1];
  for ( i = *a2; i != v4; i += 42 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v6 + 32));
    wil::save<cereal::JSONOutputArchive>(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 32LL), i);
    cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v6 + 32));
  }
}
