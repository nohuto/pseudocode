/*
 * XREFs of ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@000@Z @ 0x18021DA60
 * Callers:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@000000@Z @ 0x18021DFAC (--$process@V-$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@V12@V12@@-$OutputArchive@VJSONOutputAr.c)
 * Callees:
 *     ??$process@AEA_N@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEA_N@Z @ 0x1800DD2E4 (--$process@AEA_N@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEA_N@Z.c)
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx

  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v8 + 408) = *(_QWORD *)a2;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<bool &>(*(_QWORD *)(v8 + 32), *(_BYTE **)(a2 + 8));
  v9 = *(_QWORD *)(a1 + 32);
  v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v10 + 408) = *(_QWORD *)a3;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<bool &>(*(_QWORD *)(v10 + 32), *(_BYTE **)(a3 + 8));
  v11 = *(_QWORD *)(v9 + 32);
  v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v12 + 408) = *(_QWORD *)a4;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<bool &>(*(_QWORD *)(v12 + 32), *(_BYTE **)(a4 + 8));
  v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v13 + 408) = *(_QWORD *)a5;
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<bool &>(*(_QWORD *)(v13 + 32), *(_BYTE **)(a5 + 8));
}
