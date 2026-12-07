/*
 * XREFs of ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITransferAdviseSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITransferAdviseSink@@@Z
 *     ?CheckAndReportError@@YAJJ@Z
 */

__int64 __fastcall CDelegatingTransfer::Advise(
        CDelegatingTransfer *this,
        struct ITransferAdviseSink *a2,
        unsigned int *a3)
{
  __int64 *v3; // rcx
  unsigned int v5; // ebx

  *a3 = 0;
  v3 = (__int64 *)((char *)this + 56);
  v5 = -2147418113;
  if ( *v3 )
  {
    CheckAndReportError(2147549183LL);
  }
  else
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<ITransferAdviseSink>::operator=(v3, (__int64)a2);
    *a3 = 489438027;
  }
  return v5;
}
