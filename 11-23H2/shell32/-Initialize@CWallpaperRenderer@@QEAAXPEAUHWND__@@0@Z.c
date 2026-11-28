/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x180155190
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1800BD3E0 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x180607860 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18007BFC8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x1800887F4 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800BC028 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800D8A0C (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x1800DF504 (--0CAutoColorization@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801197CC (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x180149BFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z @ 0x180156D48 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z.c)
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180160CF8 (-TryMakeSharedComposition@Composition@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380428 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2, HWND a3)
{
  CTranscodedImage *v6; // rax
  const char *v7; // r9
  CTranscodedImage *v8; // rbx
  const unsigned __int16 *v9; // rcx
  _QWORD *v10; // rax
  const char *v11; // r9
  _QWORD *v12; // rbx
  int Instance; // eax
  CAutoColorization *v14; // rax
  const char *v15; // r9
  CAutoColorization *v16; // rbx
  char *v17; // rax
  const char *v18; // r9
  char *v19; // rbx
  __int64 *SharedComposition; // rax
  const unsigned __int16 *v21; // rdx
  unsigned int v22[2]; // [rsp+20h] [rbp-88h] BYREF
  std::_Ref_count_base *v23; // [rsp+28h] [rbp-80h]
  _BYTE v24[80]; // [rsp+30h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v24, (__int64)"CWallpaperRenderer::Initialize");
  if ( !GetSystemMetrics(67) )
  {
    v6 = (CTranscodedImage *)operator new(0x5D0uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v22 = v6;
    if ( v6 )
      v8 = CTranscodedImage::CTranscodedImage(v6, -1);
    else
      v8 = 0LL;
    if ( !v8 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x111D,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v7);
    *((_QWORD *)this + 1) = v8;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
    {
      v10 = operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v10;
      *(_QWORD *)v22 = v10;
      if ( v10 )
      {
        v10[1] = 0LL;
        v10[3] = 0LL;
        v10[4] = 0LL;
        *(_QWORD *)((char *)v10 + 564) = 0LL;
        *((_BYTE *)v10 + 572) = 0;
        v10[72] = 0LL;
        v10[73] = 0LL;
        *((_WORD *)v10 + 296) = 0;
        *(_QWORD *)((char *)v10 + 596) = 0LL;
        *((_WORD *)v10 + 20) = 0;
        *((_DWORD *)v10 + 140) = 0;
        *v10 = &CResolutionSpecificMemoryCachedImage::`vftable';
        *((_DWORD *)v10 + 152) = 4;
      }
      else
      {
        v12 = 0LL;
      }
      v9 = (const unsigned __int16 *)retaddr;
      if ( !v12 )
        wil::details::in1diag3::_Log_NullAlloc(
          retaddr,
          (void *)0x1121,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          v11);
      *((_QWORD *)this + 8) = v12;
    }
    Instance = CMultimonWallpaperState::s_CreateInstance(
                 v9,
                 a3,
                 (struct CMultimonWallpaperState **)this + 2,
                 (bool *)this + 59);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1123,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Instance);
    v14 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v22 = v14;
    if ( v14 )
      v16 = CAutoColorization::CAutoColorization(v14);
    else
      v16 = 0LL;
    if ( !v16 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x1124,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v15);
    *(_QWORD *)this = v16;
    v17 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v19 = v17;
    *(_QWORD *)v22 = v17;
    if ( v17 )
    {
      v17[56] = 0;
      *(_QWORD *)(v17 + 60) = 0LL;
      *((_DWORD *)v17 + 17) = 4;
      *((_QWORD *)v17 + 9) = 0LL;
      InitializeCriticalSection((LPCRITICAL_SECTION)v17);
      SetRectEmpty((LPRECT)(v19 + 40));
    }
    else
    {
      v19 = 0LL;
    }
    if ( !v19 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x1125,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v18);
    *((_QWORD *)this + 10) = v19;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
    if ( !CWallpaperRenderer::s_sharedComposition )
    {
      SharedComposition = (__int64 *)Composition::TryMakeSharedComposition(v22);
      std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(
        &CWallpaperRenderer::s_sharedComposition,
        SharedComposition);
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
    }
  }
  if ( !(unsigned int)ReadPolicyForWPStyle(v22) )
    ReadWallpaperStyleFromReg(v22, v21);
  *((_DWORD *)this + 6) = v22[0];
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 5) = a3;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v24);
}
