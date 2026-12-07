/*
 * XREFs of ?GetSubmixProxy@CStreamInstanceProxy@@UEAAJPEAPEAUISubmixProxy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSubmixProxy@CStreamInstanceProxyImpl@@IEAAJPEAPEAUISubmixProxy@@@Z
 */

__int64 __fastcall CStreamInstanceProxy::GetSubmixProxy(CStreamInstanceProxy *this, struct ISubmixProxy **a2)
{
  return CStreamInstanceProxyImpl::GetSubmixProxy((CStreamInstanceProxy *)((char *)this - 40), a2);
}
