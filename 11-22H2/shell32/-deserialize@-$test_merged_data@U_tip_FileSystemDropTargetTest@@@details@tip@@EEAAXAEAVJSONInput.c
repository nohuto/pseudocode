/*
 * XREFs of ?deserialize@?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x18055EB30
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x18028805C (-startNode@JSONInputArchive@cereal@@QEAAXXZ.c)
 *     ??$serialize@VJSONInputArchive@cereal@@@_tip_FileSystemDropTargetTest@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x18055ABF4 (--$serialize@VJSONInputArchive@cereal@@@_tip_FileSystemDropTargetTest@@QEAAXAEAVJSONInputArchive.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_FileSystemDropTargetTest>::deserialize(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rdi
  __int64 v3; // rbx
  cereal::JSONInputArchive *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = (_BYTE *)((a1 + 176) & -(__int64)(a1 != 0));
  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  v4 = *(cereal::JSONInputArchive **)(v3 + 32);
  *(_QWORD *)(v3 + 304) = "test";
  cereal::JSONInputArchive::startNode(v4);
  _tip_FileSystemDropTargetTest::serialize<cereal::JSONInputArchive>(v2, *(_QWORD *)(*(_QWORD *)(v3 + 32) + 32LL));
  v5 = *(_QWORD *)(v3 + 32);
  v6 = *(_QWORD *)(v5 + 344);
  result = v6 - 40;
  *(_QWORD *)(v5 + 344) = v6 - 40;
  ++*(_QWORD *)(v6 - 56);
  return result;
}
