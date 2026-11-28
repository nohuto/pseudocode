/*
 * XREFs of ?AddRef@CTravelEntry@@WBA@EAAKXZ @ 0x18016AB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelEntry::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 16));
}
