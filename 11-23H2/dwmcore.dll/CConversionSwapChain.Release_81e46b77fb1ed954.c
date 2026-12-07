/*
 * XREFs of ?Release@CConversionSwapChain@@UEAAKXZ
 * Callers:
 *     ?Release@CConversionSwapChain@@$4PPPPPPPM@DAI@EAAKXZ
 *     ?Release@CDDisplaySwapChain@@$4PPPPPPPM@CBA@EAAKXZ
 *     ?Release@CLegacyStereoSwapChain@@$4PPPPPPPM@BGI@EAAKXZ
 *     ?Release@CLegacySwapChain@@$4PPPPPPPM@BGA@EAAKXZ
 * Callees:
 *     ?InternalRelease@CMILCOMBaseWeakRef@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CConversionSwapChain::Release(CMILCOMBaseWeakRef *this)
{
  return CMILCOMBaseWeakRef::InternalRelease(this);
}
