/*
 * XREFs of ?deserialize@?$test_merged_data@U_tip_GetWallpaperSurfaceTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180156200
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x18028805C (-startNode@JSONInputArchive@cereal@@QEAAXXZ.c)
 *     ??$?RV?$NameValuePair@AEA_N@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x1805CAFF8 (--$-RV-$NameValuePair@AEA_N@cereal@@@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAA.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_GetWallpaperSurfaceTest>::deserialize(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  cereal::JSONInputArchive *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  v4 = *(cereal::JSONInputArchive **)(v3 + 32);
  *(_QWORD *)(v3 + 304) = "test";
  cereal::JSONInputArchive::startNode(v4);
  v10[0] = "isHDR";
  v5 = a1 + 184;
  if ( !a1 )
    v5 = 8LL;
  v6 = *(_QWORD *)(v3 + 32);
  v10[1] = v5;
  cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<bool &>>(*(_QWORD *)(v6 + 32), v10);
  v7 = *(_QWORD *)(v3 + 32);
  v8 = *(_QWORD *)(v7 + 344);
  result = v8 - 40;
  *(_QWORD *)(v7 + 344) = v8 - 40;
  ++*(_QWORD *)(v8 - 56);
  return result;
}
