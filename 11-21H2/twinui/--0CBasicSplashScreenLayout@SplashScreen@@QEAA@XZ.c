/*
 * XREFs of ??0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ @ 0x18041A3F4
 * Callers:
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x1803C4564 (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x1803C5134 (--$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803C7EAC (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18041963C (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     <none>
 */

SplashScreen::CBasicSplashScreenLayout *__fastcall SplashScreen::CBasicSplashScreenLayout::CBasicSplashScreenLayout(
        SplashScreen::CBasicSplashScreenLayout *this)
{
  SplashScreen::CBasicSplashScreenLayout *result; // rax

  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  result = this;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 100;
  return result;
}
