/*
 * XREFs of ??$process@AEAV?$vector@KV?$allocator@K@std@@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@KV?$allocator@K@std@@@std@@@Z
 * Callers:
 *     ??$process@V?$NameValuePair@AEAV?$vector@KV?$allocator@K@std@@@std@@@cereal@@V?$NameValuePair@AEAJ@2@V?$NameValuePair@AEA_N@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$vector@KV?$allocator@K@std@@@std@@@1@$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEA_N@1@@Z
 * Callees:
 *     ??$process@AEBK@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEBK@Z
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ
 */

void __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<std::vector<unsigned long> &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // r9
  _DWORD *v6; // rbp
  _DWORD *i; // rbx

  cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(a1 + 32));
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  v5 = *(_QWORD **)(*(_QWORD *)(v4 + 32) + 32LL);
  *(_DWORD *)(*(_QWORD *)(v5[58] + 8 * ((v5[59] - 1LL) & ((unsigned __int64)(v5[61] + v5[60] - 1LL) >> 2)))
            + 4LL * ((*((_DWORD *)v5 + 122) + *((_DWORD *)v5 + 120) - 1) & 3)) = 2;
  v6 = *(_DWORD **)(a2 + 8);
  for ( i = *(_DWORD **)a2; i != v6; ++i )
  {
    cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<unsigned long const &>(*(_QWORD *)(v4 + 32), i);
  }
  cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(a1 + 32));
}
