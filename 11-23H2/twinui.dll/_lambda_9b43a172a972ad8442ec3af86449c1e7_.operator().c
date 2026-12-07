/*
 * XREFs of _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___
 * Callees:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()(__int64 a1)
{
  int *v2; // rsi
  const unsigned __int16 *ImagePath; // rax
  int SplashScreenImageForRect; // eax
  unsigned int BackgroundColor; // ebx
  __int64 v6; // r8
  HGDIOBJ v7; // rbx
  HGDIOBJ ho; // [rsp+28h] [rbp-49h] BYREF
  _DWORD v9[6]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v10[112]; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)v10,
    **(char ***)a1);
  ho = 0LL;
  v9[0] = 0;
  v9[1] = 0;
  v2 = *(int **)(a1 + 8);
  *(float *)&v9[2] = (float)*v2;
  *(float *)&v9[3] = (float)(300 * *v2 / 620);
  ImagePath = SplashScreen::CSplashScreenConfiguration::_GetImagePath((SplashScreen::CSplashScreenConfiguration *)v10);
  SplashScreenImageForRect = LoadSplashScreenImageForRect(
                               ImagePath,
                               (const struct Windows::Foundation::Rect *)v9,
                               (HBITMAP *)&ho);
  if ( SplashScreenImageForRect < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      149LL,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)SplashScreenImageForRect,
      (int)ho);
  }
  BackgroundColor = SplashScreen::CSplashScreenConfiguration::GetBackgroundColor((SplashScreen::CSplashScreenConfiguration *)v10);
  if ( (unsigned int)IsHighContrast() )
  {
    BackgroundColor = GetSysColor(5) | 0xFF000000;
  }
  v6 = BackgroundColor;
  v7 = ho;
  DwmpSetImmersiveIconic(**(_QWORD **)(a1 + 16), (__int64)ho, v6, (unsigned int)*v2);
  if ( v7 )
  {
    DeleteObject(v7);
  }
  SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration((SplashScreen::CSplashScreenConfiguration *)v10);
}
