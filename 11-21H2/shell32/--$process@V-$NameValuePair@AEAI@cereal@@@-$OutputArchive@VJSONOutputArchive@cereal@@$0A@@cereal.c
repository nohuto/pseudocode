/*
 * XREFs of ??$process@V?$NameValuePair@AEAI@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAI@1@@Z @ 0x18021D4C8
 * Callers:
 *     ??$process@V?$NameValuePair@AEAI@cereal@@V?$NameValuePair@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V32@V32@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEA_N@1@11111111111@Z @ 0x180116760 (--$process@V-$NameValuePair@AEAI@cereal@@V-$NameValuePair@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V3.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<unsigned int &>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  *(_QWORD *)(v2 + 408) = *(_QWORD *)a2;
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<unsigned int &>(
           *(_QWORD *)(v2 + 32),
           *(_DWORD **)(a2 + 8));
}
