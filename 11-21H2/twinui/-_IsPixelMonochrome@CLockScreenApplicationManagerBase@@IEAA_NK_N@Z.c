/*
 * XREFs of ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z @ 0x180412190
 * Callers:
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x180412ED0 (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEA.c)
 * Callees:
 *     <none>
 */

char __fastcall CLockScreenApplicationManagerBase::_IsPixelMonochrome(
        CLockScreenApplicationManagerBase *this,
        int a2,
        char a3)
{
  char v3; // cl

  v3 = 0;
  if ( !HIBYTE(a2) )
    return 1;
  if ( !a3 )
    return (a2 | 0xFF000000) == -1;
  if ( (unsigned __int8)a2 <= 0x2Au && BYTE1(a2) <= 0x2Au && BYTE2(a2) <= 0x2Au )
    return 1;
  return v3;
}
