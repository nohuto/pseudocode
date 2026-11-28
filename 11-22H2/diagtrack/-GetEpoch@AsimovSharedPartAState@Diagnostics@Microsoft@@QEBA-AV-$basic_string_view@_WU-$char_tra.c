/*
 * XREFs of ?GetEpoch@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@@Z @ 0x1800E5AE0
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800BE66C (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetEpoch(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *result; // rax

  v3 = 184LL;
  if ( a3 != 2 )
    v3 = 152LL;
  v4 = (_QWORD *)(a1 + v3);
  v5 = v4;
  if ( v4[3] >= 8uLL )
    v5 = (_QWORD *)*v4;
  a2[1] = v4[2];
  result = a2;
  *a2 = v5;
  return result;
}
