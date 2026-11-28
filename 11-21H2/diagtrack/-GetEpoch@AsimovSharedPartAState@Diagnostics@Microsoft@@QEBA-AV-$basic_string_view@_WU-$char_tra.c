/*
 * XREFs of ?GetEpoch@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@@Z @ 0x18012FEB4
 * Callers:
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800636A0 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18009A170 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetEpoch(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rax
  _QWORD *v4; // r8
  bool v5; // cf
  __int64 v6; // rax
  _QWORD *result; // rax

  v3 = 176LL;
  if ( a3 != 2 )
    v3 = 144LL;
  v4 = (_QWORD *)(v3 + a1);
  v5 = *(_QWORD *)(v3 + a1 + 24) < 8uLL;
  v6 = *(_QWORD *)(v3 + a1 + 16);
  if ( !v5 )
    v4 = (_QWORD *)*v4;
  a2[1] = v6;
  result = a2;
  *a2 = v4;
  return result;
}
