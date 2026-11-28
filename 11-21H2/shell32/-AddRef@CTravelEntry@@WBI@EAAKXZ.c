/*
 * XREFs of ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x180138D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelEntry::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 24));
}
