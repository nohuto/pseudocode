/*
 * XREFs of ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x180419E70
 * Callers:
 *     wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___ @ 0x1803117F4 (wil--ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801ECDF8 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18041A1E0 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 *     ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z @ 0x18041C098 (-CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IDCompositionVisual *v7; // [rsp+60h] [rbp+30h] BYREF
  float v8; // [rsp+68h] [rbp+38h] BYREF
  float v9; // [rsp+6Ch] [rbp+3Ch]
  RTL_SRWLOCK *v10; // [rsp+70h] [rbp+40h] BYREF

  if ( !*((_QWORD *)this + 10) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      152LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)0x80070490LL,
      v5);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v7);
  v2 = ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
         (SplashScreen::CSplashScreenDCompVisual *)((char *)this + 120),
         *((struct ID2D1Bitmap1 **)this + 10),
         (const struct tagSIZE *)this + 18,
         &v7);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      157LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v2,
      v5);
  v8 = (float)*((int *)this + 36);
  v9 = (float)*((int *)this + 37);
  (*(void (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13), &v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v3 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, __int64))(*(_QWORD *)v7 + 88LL))(v7, 1LL);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      167LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v3,
      v5);
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  v10 = (RTL_SRWLOCK *)((char *)this + 160);
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual *, __int64, _QWORD))(**((_QWORD **)this + 7) + 128LL))(
         *((_QWORD *)this + 7),
         v7,
         1LL,
         *((_QWORD *)this + 8));
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      171LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v4,
      v5);
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 9, (__int64 *)&v7);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v7);
}
