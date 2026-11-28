/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800E0DD4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800357F0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180053840 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180054440 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x180054B18 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006EDEC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180070EB0 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180071154 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     DPA_EnumCallback @ 0x1800DF3BC (DPA_EnumCallback.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800E0F18 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1805602BC (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CWallpaperRenderer::OnDisplayChanged(CWallpaperRenderer *this)
{
  bool HaveAnImage; // bp
  int v3; // r15d
  CMultimonWallpaperState *v4; // rcx
  int v5; // esi
  HDPA *v6; // rdi
  int refreshed; // eax
  CMultimonWallpaperState *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rax
  CMultimonWallpaperState *v11; // rsi
  unsigned int v12; // edi
  int v13; // eax
  CMultimonWallpaperState *v14; // rcx
  CTranscodedImage *LastUpdatedImage; // rax
  int Path; // eax
  __int64 v17; // r8
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  _BYTE v20[32]; // [rsp+40h] [rbp-298h] BYREF
  _BYTE v21[24]; // [rsp+60h] [rbp-278h] BYREF
  int v22; // [rsp+78h] [rbp-260h]
  unsigned __int16 v23[264]; // [rsp+90h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v20, (__int64)"CWallpaperRenderer::OnDisplayChanged");
  HaveAnImage = 0;
  v3 = 1;
  v4 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    HaveAnImage = CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v4);
    v3 = *(_DWORD *)(*((_QWORD *)this + 2) + 320LL);
  }
  else
  {
    v10 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = (CMultimonWallpaperState *)v10;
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
      v13 = CMultimonWallpaperState::Init(v11, 0LL);
      v12 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x815,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v13);
        v14 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
        if ( v14 )
          CMultimonWallpaperState::`scalar deleting destructor'(v14);
        *((_QWORD *)this + 2) = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x812,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)v12);
    }
    if ( (v12 & 0x80000000) != 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1154,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)v12);
  }
  v5 = 1;
  v6 = (HDPA *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    DPA_EnumCallback(*v6, CMultimonWallpaperState::s_ResetLiveDataCB, 0LL);
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v6 + 1));
    refreshed = CMultimonWallpaperState::RefreshDisplayConfig((CMultimonWallpaperState *)v6, (bool *)this + 59);
    if ( refreshed < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8A8,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)refreshed);
    v8 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
    v5 = *((_DWORD *)v8 + 80);
    v9 = *((_QWORD *)this + 1);
    if ( v9 && *(_BYTE *)(v9 + 1477) )
      *((_BYTE *)this + 59) = 1;
    if ( HaveAnImage && !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v8) )
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(*((CMultimonWallpaperState **)this + 2), 1);
      if ( LastUpdatedImage )
      {
        Path = CTranscodedImage::GetPath(LastUpdatedImage, v23, 0x104u);
        v18 = retaddr;
        if ( Path < 0 )
        {
          v19 = 4464LL;
LABEL_30:
          wil::details::in1diag3::_Log_Hr(
            v18,
            (void *)v19,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)Path);
          goto LABEL_31;
        }
        LOBYTE(v17) = 1;
        Path = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD, char))(**((_QWORD **)this + 1)
                                                                                            + 8LL))(
                 *((_QWORD *)this + 1),
                 v23,
                 v17,
                 0LL,
                 1);
        v18 = retaddr;
        if ( Path < 0 )
        {
          v19 = 4466LL;
          goto LABEL_30;
        }
      }
LABEL_31:
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
    }
  }
  CWallpaperRenderer::Invalidate(this, v3 != v5, 0);
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
}
