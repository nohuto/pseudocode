/*
 * XREFs of ?GetStreamInstance@CStreamInstanceProxy@@UEAAJPEAPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStreamInstance@CStreamInstanceProxyImpl@@IEAAJPEAPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CStreamInstanceProxy::GetStreamInstance(CStreamInstanceProxy *this, struct IStreamInstance **a2)
{
  return CStreamInstanceProxyImpl::GetStreamInstance((CStreamInstanceProxy *)((char *)this - 40), a2);
}
