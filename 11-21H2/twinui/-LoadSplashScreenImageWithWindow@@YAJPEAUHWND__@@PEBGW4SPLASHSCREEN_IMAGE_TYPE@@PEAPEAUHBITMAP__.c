/*
 * XREFs of ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803C7EAC
 * Callers:
 *     wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___ @ 0x1800BA690 (wil--ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___.c)
 * Callees:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x1803C7C6C (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ??0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ @ 0x18041A3F4 (--0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ.c)
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x18041A4A0 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 */

__int64 __fastcall LoadSplashScreenImageWithWindow(__int64 a1, const unsigned __int16 *a2, int a3, HBITMAP *a4)
{
  __m128 v7; // xmm1
  const struct Windows::Foundation::Rect *PhysicalImageLocation; // rax
  unsigned __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+48h] [rbp-10h]
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = 100;
  GetScaleFactorForWindow(a1, &v14);
  if ( a3 )
  {
    if ( a3 == 1 )
      v7 = (__m128)LODWORD(FLOAT_619_0);
    else
      v7 = (__m128)LODWORD(FLOAT_620_0);
  }
  else
  {
    v7 = (__m128)LODWORD(FLOAT_499_0);
  }
  v10 = _mm_unpacklo_ps(v7, (__m128)LODWORD(FLOAT_300_0)).m128_u64[0];
  SplashScreen::CBasicSplashScreenLayout::CBasicSplashScreenLayout((SplashScreen::CBasicSplashScreenLayout *)v11);
  v12 = v10;
  v13 = v14;
  PhysicalImageLocation = (const struct Windows::Foundation::Rect *)SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(
                                                                      v11,
                                                                      &v10);
  return LoadSplashScreenImageForRect(a2, PhysicalImageLocation, a4);
}
