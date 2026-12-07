/*
 * XREFs of ?Advise@CTransferFallback@@W7EAAJPEAUITransferAdviseSink@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Advise@CTransferFallback@@UEAAJPEAUITransferAdviseSink@@PEAK@Z
 */

__int64 __fastcall CTransferFallback::Advise(__int64 a1, struct ITransferAdviseSink *a2, unsigned int *a3)
{
  return CTransferFallback::Advise((CTransferFallback *)(a1 - 8), a2, a3);
}
