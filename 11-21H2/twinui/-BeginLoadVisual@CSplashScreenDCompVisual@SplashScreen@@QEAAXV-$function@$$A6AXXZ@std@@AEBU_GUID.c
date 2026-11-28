/*
 * XREFs of ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z @ 0x180419B48
 * Callers:
 *     wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x180311844 (wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180183AD0 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801ECDF8 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18021A778 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@KPEAPEAUIDCompositionSurface@@@Z @ 0x18041921C (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da2275e54fc1f0666cf165c961738c3f___ @ 0x18041942C (Windows--Internal--ComTaskPool--QueueTask__lambda_da2275e54fc1f0666cf165c961738c3f___.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18041A1E0 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeAwareSplashScreens@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18041A310 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeAwareSplashScreens@@@details@wil@@QE.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        RTL_SRWLOCK *a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // eax
  __int64 v8; // rdx
  int SinglePixelSurfaceFrom; // eax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64 *); // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64 *); // rbx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // ebx
  int v22; // eax
  int v24; // [rsp+20h] [rbp-41h]
  __int64 v25; // [rsp+30h] [rbp-31h] BYREF
  __int64 v26; // [rsp+38h] [rbp-29h] BYREF
  __int64 v27; // [rsp+40h] [rbp-21h] BYREF
  RTL_SRWLOCK *v28[2]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v29[32]; // [rsp+58h] [rbp-9h] BYREF
  SplashScreen::CSplashScreenDCompVisual *v30; // [rsp+78h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  v28[1] = a2;
  *a4 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(
                             *((_QWORD *)this + 6),
                             v8,
                             v7);
  if ( SinglePixelSurfaceFrom < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      72LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)SinglePixelSurfaceFrom,
      v24);
  v25 = 0LL;
  v10 = *((_QWORD *)this + 6);
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 56LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
  v12 = v11(v10, &v25);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      76LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v12,
      v24);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 120LL))(v25, v27);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      77LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v13,
      v24);
  v26 = 0LL;
  v14 = *((_QWORD *)this + 6);
  v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 56LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
  v16 = v15(v14, &v26);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      81LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v16,
      v24);
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v26 + 128LL))(v26, v25, 1LL);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      84LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v17,
      v24);
  LOBYTE(v18) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeAwareSplashScreens>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ThemeAwareSplashScreens>::GetImpl'::`2'::impl,
    v18);
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  v28[0] = (RTL_SRWLOCK *)((char *)this + 160);
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 7, &v26);
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 8, &v25);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  std::function<void (void)>::function<void (void)>((__int64)v29);
  v30 = this;
  v21 = Windows::Internal::ComTaskPool::QueueTask__lambda_da2275e54fc1f0666cf165c961738c3f___(
          v20,
          v19,
          *((_DWORD *)this + 38),
          (__int64)v29);
  std::function<void (void)>::~function<void (void)>((__int64)v29);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      105LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v21,
      v24);
  v22 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 7))(
          *((_QWORD *)this + 7),
          &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
          a4);
  if ( v22 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      107LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v22,
      v24);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v28);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return std::function<void (void)>::~function<void (void)>((__int64)a2);
}
