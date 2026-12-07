/*
 * XREFs of ?Advise@CFSTransfer@@W7EAAJPEAUITransferAdviseSink@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Advise@CFSTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z
 */

__int64 __fastcall CFSTransfer::Advise(__int64 a1, IUnknown *a2, unsigned int *a3)
{
  return CFSTransfer::Advise((struct IUnknown **)(a1 - 8), a2, a3);
}
