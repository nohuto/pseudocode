/*
 * XREFs of ?Cancel@CCancelWithEvent@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCancelWithEvent::Cancel(HANDLE *this)
{
  SetEvent(this[2]);
  return 0LL;
}
