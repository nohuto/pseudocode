/*
 * XREFs of ?StartStream@CStreamInstanceProxy@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?StartStream@CStreamInstanceProxyImpl@@IEAAJXZ
 */

__int64 __fastcall CStreamInstanceProxy::StartStream(CStreamInstanceProxy *this)
{
  return CStreamInstanceProxyImpl::StartStream((CStreamInstanceProxy *)((char *)this - 40));
}
