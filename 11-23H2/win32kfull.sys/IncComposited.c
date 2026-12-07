/*
 * XREFs of ?IncComposited@@YAXPEAUtagWND@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     IncrementCompositedCount
 */

void __fastcall IncComposited(struct tagWND *a1)
{
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 2) != 0 )
  {
    IncrementCompositedCount((__int64)a1);
  }
}
