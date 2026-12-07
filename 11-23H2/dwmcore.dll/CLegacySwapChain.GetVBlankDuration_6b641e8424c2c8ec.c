/*
 * XREFs of ?GetVBlankDuration@CLegacySwapChain@@UEBA_KXZ
 * Callers:
 *     ?GetVBlankDuration@CLegacySwapChain@@$4PPPPPPPM@BLA@EBA_KXZ
 *     ?GetVBlankDuration@CLegacySwapChain@@$4PPPPPPPM@BLI@EBA_KXZ
 *     ?GetVBlankDuration@CLegacySwapChain@@$4PPPPPPPM@DFI@EBA_KXZ
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CLegacySwapChain::GetVBlankDuration(CLegacySwapChain *this)
{
  return *((_QWORD *)this + 41);
}
