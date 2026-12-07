/*
 * XREFs of ?StartStream@CBridgeStreamInstanceProxy@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?StartStream@CStreamInstanceProxyImpl@@IEAAJXZ
 */

__int64 __fastcall CBridgeStreamInstanceProxy::StartStream(CBridgeStreamInstanceProxy *this)
{
  return CStreamInstanceProxyImpl::StartStream((CBridgeStreamInstanceProxy *)((char *)this - 40));
}
