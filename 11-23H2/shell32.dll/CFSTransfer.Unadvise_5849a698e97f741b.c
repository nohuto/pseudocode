/*
 * XREFs of ?Unadvise@CFSTransfer@@W7EAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unadvise@CFSTransfer@@UEAAJK@Z
 */

__int64 __fastcall CFSTransfer::Unadvise(__int64 a1, int a2)
{
  return CFSTransfer::Unadvise((struct IUnknown **)(a1 - 8), a2);
}
