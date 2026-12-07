/*
 * XREFs of CmpInvalidateSubtreeWorker
 * Callers:
 *     <none>
 * Callees:
 *     CmpCleanUpSubKeyInfo
 *     CmpDiscardKcb
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpMarkKeyUnbacked
 *     CmpRemoveLayerLinkForDiscardedKcb
 */

__int64 __fastcall CmpInvalidateSubtreeWorker(ULONG_PTR BugCheckParameter4, unsigned int *a2)
{
  __int64 v3; // rsi

  v3 = *((_QWORD *)a2 + 2);
  if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 0x20000) == 0 )
  {
    CmpFlushNotifiesOnKeyBodyList(BugCheckParameter4, *a2, v3, 1);
    CmpCleanUpSubKeyInfo(*(_QWORD *)(BugCheckParameter4 + 72), 0);
    CmpMarkKeyUnbacked(BugCheckParameter4, v3);
    CmpDiscardKcb(BugCheckParameter4);
  }
  if ( (a2[2] & 1) != 0 )
  {
    CmpRemoveLayerLinkForDiscardedKcb(BugCheckParameter4, v3);
  }
  ++a2[1];
  return 0LL;
}
