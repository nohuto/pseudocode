/*
 * XREFs of ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1806AAC38
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DAB40 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1805CDC60 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x180608394 (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 * Callees:
 *     <none>
 */

COLORREF __fastcall StartMenuColor::ApplyLuminanceCap(StartMenuColor *this)
{
  WORD pwSaturation; // [rsp+38h] [rbp+10h] BYREF
  WORD pwHue; // [rsp+40h] [rbp+18h] BYREF
  WORD pwLuminance; // [rsp+48h] [rbp+20h] BYREF

  pwHue = 0;
  pwLuminance = 0;
  pwSaturation = 0;
  ColorRGBToHLS((COLORREF)this, &pwHue, &pwLuminance, &pwSaturation);
  return ColorHLSToRGB(pwHue, 0x37u, pwSaturation);
}
