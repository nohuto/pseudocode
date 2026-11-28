/*
 * XREFs of ?deserialize@?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180243DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@VJSONInputArchive@cereal@@@_tip_ContextMenuCreationTest@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x18021E504 (--$serialize@VJSONInputArchive@cereal@@@_tip_ContextMenuCreationTest@@QEAAXAEAVJSONInputArchive@.c)
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x180245C24 (-startNode@JSONInputArchive@cereal@@QEAAXXZ.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_ContextMenuCreationTest>::deserialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  cereal::JSONInputArchive *v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  v2 = (a1 + 144) & -(__int64)(a1 != 0);
  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  v4 = *(cereal::JSONInputArchive **)(v3 + 32);
  *(_QWORD *)(v3 + 304) = "test";
  cereal::JSONInputArchive::startNode(v4);
  _tip_ContextMenuCreationTest::serialize<cereal::JSONInputArchive>(v2, *(_QWORD *)(*(_QWORD *)(v3 + 32) + 32LL));
  v5 = *(_QWORD *)(v3 + 32);
  *(_QWORD *)(v5 + 344) -= 40LL;
  result = *(_QWORD *)(v5 + 344);
  ++*(_QWORD *)(result - 16);
  return result;
}
