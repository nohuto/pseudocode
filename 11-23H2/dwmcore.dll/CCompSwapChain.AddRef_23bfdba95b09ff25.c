/*
 * XREFs of ?AddRef@CCompSwapChain@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCompSwapChain@@$4PPPPPPPM@A@EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CCompSwapChain::AddRef(CCompSwapChain *this)
{
  return CMILRefCountImpl::AddReference((CCompSwapChain *)((char *)this - 376));
}
