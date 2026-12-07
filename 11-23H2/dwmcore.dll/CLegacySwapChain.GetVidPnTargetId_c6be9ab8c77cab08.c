/*
 * XREFs of ?GetVidPnTargetId@CLegacySwapChain@@UEBAIXZ
 * Callers:
 *     ?GetVidPnTargetId@CLegacySwapChain@@$4PPPPPPPM@BLA@EBAIXZ
 *     ?GetVidPnTargetId@CLegacySwapChain@@$4PPPPPPPM@BLI@EBAIXZ
 *     ?GetVidPnTargetId@CLegacySwapChain@@$4PPPPPPPM@DFI@EBAIXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLegacySwapChain::GetVidPnTargetId(CLegacySwapChain *this)
{
  (*(void (__fastcall **)(CLegacySwapChain *))(*(_QWORD *)this + 256LL))(this);
  return *((unsigned int *)this + 31);
}
