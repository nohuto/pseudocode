/*
 * XREFs of ?StopStream@CStreamInstanceProxy@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?StopStream@CStreamInstanceProxyImpl@@IEAAJXZ
 */

__int64 __fastcall CStreamInstanceProxy::StopStream(CStreamInstanceProxy *this)
{
  return CStreamInstanceProxyImpl::StopStream((CStreamInstanceProxy *)((char *)this - 40));
}
