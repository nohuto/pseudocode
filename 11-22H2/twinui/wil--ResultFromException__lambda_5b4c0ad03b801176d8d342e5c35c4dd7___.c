/*
 * XREFs of wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x180308B58
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18030BB60 (-LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z @ 0x18041CE58 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___(_QWORD *a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rdi
  _QWORD *v3; // rax
  wil *v4; // rcx
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+48h] [rbp-10h]

  v2 = *(SplashScreen::CSplashScreenDCompVisual **)(*a1 + 344LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(*a1 + 360LL));
  v3 = (_QWORD *)a1[1];
  v7 = 0LL;
  v6[0] = off_180454150;
  v6[1] = *v3;
  v7 = v6;
  try
  {
    SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
