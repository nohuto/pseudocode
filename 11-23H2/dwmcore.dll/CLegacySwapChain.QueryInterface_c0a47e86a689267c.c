/*
 * XREFs of ?QueryInterface@CLegacySwapChain@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CConversionSwapChain@@$4PPPPPPPM@DAI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDDisplaySwapChain@@$4PPPPPPPM@CBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CLegacyStereoSwapChain@@$4PPPPPPPM@BGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CLegacySwapChain@@$4PPPPPPPM@BGA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@CMILCOMBaseWeakRef@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CLegacySwapChain::QueryInterface(CLegacySwapChain *this, struct _GUID *a2, void **a3)
{
  return CMILCOMBaseWeakRef::InternalQueryInterface(this, a2, a3);
}
