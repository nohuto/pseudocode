/*
 * XREFs of ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x18013C6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDiscImageMountVerb::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 120));
}
