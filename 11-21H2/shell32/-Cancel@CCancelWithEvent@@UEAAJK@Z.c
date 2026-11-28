/*
 * XREFs of ?Cancel@CCancelWithEvent@@UEAAJK@Z @ 0x18052EA70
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
