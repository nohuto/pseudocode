/*
 * XREFs of RaFreeIoResource
 * Callers:
 *     StorNextIoGatewayItem
 *     StorRemoveIoGatewayItem
 *     StorUnitExecuteNvmeSrbComplete
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __fastcall RaFreeIoResource(__int64 a1, _SLIST_ENTRY *a2)
{
  if ( *(_DWORD *)(a1 + 64) )
  {
    a1 = *(_QWORD *)(*(_QWORD *)a1 + 8LL * LODWORD(a2->Next));
  }
  return ExpInterlockedPushEntrySList((PSLIST_HEADER)a1, a2);
}
