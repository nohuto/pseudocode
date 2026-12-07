/*
 * XREFs of wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z
 * Callees:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(__int64 *a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rax
  wil *v3; // rcx
  __int64 v4; // rax
  SplashScreen::CSplashScreenDCompVisual *v5; // rbx
  __int64 result; // rax

  try
  {
    v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(0xA8uLL);
    if ( v2 )
    {
      v3 = SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
             v2,
             *(char **)a1[1],
             *(struct ID2D1DeviceContext **)(*a1 + 352),
             *(struct IDCompositionDevice **)a1[2]);
    }
    else
    {
      v3 = 0LL;
    }
    v4 = *a1;
    v5 = *(SplashScreen::CSplashScreenDCompVisual **)(*a1 + 344);
    *(_QWORD *)(v4 + 344) = v3;
    if ( v5 )
    {
      SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(v5);
      operator delete((__int64)v5);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
