/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$3 @ 0x18030E827
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x18016EBA8 (--1-$vector@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::vector<unsigned __int64>::~vector<unsigned __int64>(*(_QWORD *)(a2 + 136));
  }
}
