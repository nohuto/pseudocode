/*
 * XREFs of CmpRefreshWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     CmpDiscardKcb
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpMarkKeyUnbacked
 */

__int64 __fastcall CmpRefreshWorkerRoutine(ULONG_PTR BugCheckParameter4, __int64 a2, __int64 a3)
{
  if ( *(_QWORD *)(BugCheckParameter4 + 32) != a2 || (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 )
  {
    return 0LL;
  }
  CmpFlushNotifiesOnKeyBodyList(BugCheckParameter4, 8LL, a3, 1);
  CmpMarkKeyUnbacked(BugCheckParameter4, a3);
  CmpDiscardKcb(BugCheckParameter4);
  return 2LL;
}
