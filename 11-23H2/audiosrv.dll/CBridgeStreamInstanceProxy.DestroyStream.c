/*
 * XREFs of ?DestroyStream@CBridgeStreamInstanceProxy@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyStream@CStreamInstanceProxyImpl@@IEAAJXZ
 */

__int64 __fastcall CBridgeStreamInstanceProxy::DestroyStream(CBridgeStreamInstanceProxy *this)
{
  return CStreamInstanceProxyImpl::DestroyStream((CBridgeStreamInstanceProxy *)((char *)this - 40));
}
