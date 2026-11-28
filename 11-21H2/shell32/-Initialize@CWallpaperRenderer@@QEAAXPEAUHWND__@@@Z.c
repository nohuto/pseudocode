/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800541C0
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x180053F50 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x180562F7C (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 * Callees:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180053840 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180054440 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180054D18 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x180055658 (--0CAutoColorization@@QEAA@XZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800704D8 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ??0CMemoryCachedImage@@QEAA@XZ @ 0x180070648 (--0CMemoryCachedImage@@QEAA@XZ.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180070EB0 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180070F1C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1804623DC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2)
{
  CTranscodedImage *v4; // rax
  const char *v5; // r9
  CTranscodedImage *v6; // rbx
  CMemoryCachedImage *v7; // rax
  const char *v8; // r9
  CMemoryCachedImage *v9; // rbx
  _QWORD *v10; // rax
  CMultimonWallpaperState *v11; // rbx
  unsigned int v12; // esi
  int v13; // eax
  CAutoColorization *v14; // rax
  const char *v15; // r9
  CAutoColorization *v16; // rbx
  _BYTE *v17; // rax
  const char *v18; // r9
  _BYTE *v19; // rbx
  CMultimonWallpaperState *v20; // rcx
  unsigned int v21[4]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v22[32]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v23[24]; // [rsp+50h] [rbp-9h] BYREF
  int v24; // [rsp+68h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  DesktopWallpaperTelemetry::WatchCurrentThread(v22, "CWallpaperRenderer::Initialize");
  if ( !GetSystemMetrics(67) )
  {
    v4 = (CTranscodedImage *)operator new(0x5C8uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v21 = v4;
    if ( v4 )
      v6 = CTranscodedImage::CTranscodedImage(v4, -1);
    else
      v6 = 0LL;
    if ( !v6 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0xE6D,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v5);
    *((_QWORD *)this + 1) = v6;
    v7 = (CMemoryCachedImage *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    *(_QWORD *)v21 = v7;
    if ( v7 )
    {
      CMemoryCachedImage::CMemoryCachedImage(v7);
      *(_QWORD *)v9 = &CResolutionSpecificMemoryCachedImage::`vftable';
      *((_DWORD *)v9 + 156) = 4;
    }
    else
    {
      v9 = 0LL;
    }
    if ( !v9 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0xE6E,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v8);
    *((_QWORD *)this + 8) = v9;
    if ( this != (CWallpaperRenderer *)-59LL )
      *((_BYTE *)this + 59) = 0;
    v10 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = (CMultimonWallpaperState *)v10;
    *(_QWORD *)v21 = v10;
    if ( v10 )
    {
      *v10 = 0LL;
      v10[4] = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v10 + 1));
    }
    else
    {
      v11 = 0LL;
    }
    *((_QWORD *)this + 2) = v11;
    v12 = v11 == 0LL ? 0x80004005 : 0;
    if ( v11 )
    {
      v13 = CMultimonWallpaperState::Init(v11, (bool *)this + 59);
      v12 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x815,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v13,
          v21[0]);
        v20 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
        if ( v20 )
          CMultimonWallpaperState::`scalar deleting destructor'(v20);
        *((_QWORD *)this + 2) = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x812,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)v12,
        v21[0]);
    }
    if ( (v12 & 0x80000000) != 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE6F,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)v12,
        v21[0]);
    v14 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v21 = v14;
    if ( v14 )
      v16 = CAutoColorization::CAutoColorization(v14);
    else
      v16 = 0LL;
    if ( !v16 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0xE70,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v15);
    *(_QWORD *)this = v16;
    v17 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v19 = v17;
    *(_QWORD *)v21 = v17;
    if ( v17 )
    {
      v17[56] = 0;
      *((_DWORD *)v17 + 15) = 0;
      *((_DWORD *)v17 + 16) = 0;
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
        (void *)0xE71,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v18);
    *((_QWORD *)this + 10) = v19;
  }
  if ( !(unsigned int)ReadPolicyForWPStyle(v21) )
    ReadWallpaperStyleFromReg(v21);
  *((_DWORD *)this + 6) = v21[0];
  *((_QWORD *)this + 4) = a2;
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
}
