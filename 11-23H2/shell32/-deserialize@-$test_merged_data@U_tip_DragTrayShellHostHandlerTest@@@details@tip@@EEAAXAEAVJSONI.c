/*
 * XREFs of ?deserialize@?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x1801339B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@VJSONInputArchive@cereal@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x18012E7B4 (--$serialize@VJSONInputArchive@cereal@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVJSONInputArc.c)
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x18028800C (-startNode@JSONInputArchive@cereal@@QEAAXXZ.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_DragTrayShellHostHandlerTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  cereal::JSONInputArchive *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = (a1 + 176) & -(__int64)(a1 != 0);
  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  v4 = *(cereal::JSONInputArchive **)(v3 + 32);
  *(_QWORD *)(v3 + 304) = "test";
  cereal::JSONInputArchive::startNode(v4);
  _tip_DragTrayShellHostHandlerTest::serialize<cereal::JSONInputArchive>(v2, *(_QWORD *)(*(_QWORD *)(v3 + 32) + 32LL));
  v5 = *(_QWORD *)(v3 + 32);
  v6 = *(_QWORD *)(v5 + 344);
  result = v6 - 40;
  *(_QWORD *)(v5 + 344) = v6 - 40;
  ++*(_QWORD *)(v6 - 56);
  return result;
}
