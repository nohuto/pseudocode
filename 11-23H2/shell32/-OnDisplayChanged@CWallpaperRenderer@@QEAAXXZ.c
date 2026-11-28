/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180086A20
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180083D14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180086998 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008714C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800888E0 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800BC420 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     DPA_EnumCallback @ 0x1800DD5D4 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z @ 0x180156D48 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1801D9E50 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1806049A4 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::OnDisplayChanged(CWallpaperRenderer *this)
{
  char HaveAnImage; // r14
  int v3; // r12d
  CMultimonWallpaperState **v4; // rbx
  HDPA *v5; // rcx
  int Instance; // eax
  int v7; // ebp
  HDPA *v8; // rsi
  int refreshed; // eax
  HDPA *v10; // rcx
  __int64 v11; // rax
  CTranscodedImage *LastUpdatedImage; // rax
  int Path; // eax
  __int64 v14; // r8
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-2A8h]
  _BYTE v18[32]; // [rsp+30h] [rbp-298h] BYREF
  _BYTE v19[24]; // [rsp+50h] [rbp-278h] BYREF
  int v20; // [rsp+68h] [rbp-260h]
  unsigned __int16 v21[264]; // [rsp+80h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v18, (__int64)"CWallpaperRenderer::OnDisplayChanged");
  HaveAnImage = 0;
  v3 = 1;
  v4 = (CMultimonWallpaperState **)((char *)this + 16);
  v5 = (HDPA *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    HaveAnImage = CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v5);
    v3 = *((_DWORD *)*v4 + 86);
  }
  else
  {
    Instance = CMultimonWallpaperState::s_CreateInstance(
                 0LL,
                 *((HWND *)this + 5),
                 (struct CMultimonWallpaperState **)this + 2,
                 0LL);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x145A,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Instance,
        v17);
  }
  v7 = 1;
  v8 = (HDPA *)*v4;
  if ( *v4 )
  {
    DPA_EnumCallback(*v8, CMultimonWallpaperState::s_ResetLiveDataCB, 0LL);
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v8 + 1));
    refreshed = CMultimonWallpaperState::RefreshDisplayConfig((CMultimonWallpaperState *)v8, (bool *)this + 59);
    if ( refreshed < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB21,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)refreshed,
        v17);
    v10 = (HDPA *)*v4;
    v7 = *((_DWORD *)*v4 + 86);
    v11 = *((_QWORD *)this + 1);
    if ( v11 && *(_BYTE *)(v11 + 1461) )
      *((_BYTE *)this + 59) = 1;
    if ( HaveAnImage && !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v10) )
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(*v4, 1);
      if ( LastUpdatedImage )
      {
        Path = CTranscodedImage::GetPath(LastUpdatedImage, v21, 0x104u);
        v15 = retaddr;
        if ( Path < 0 )
        {
          v16 = 5238LL;
LABEL_18:
          wil::details::in1diag3::_Log_Hr(
            v15,
            (void *)v16,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)Path,
            v17);
          goto LABEL_19;
        }
        LOBYTE(v14) = 1;
        Path = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 1) + 24LL))(
                 *((_QWORD *)this + 1),
                 v21,
                 v14);
        v15 = retaddr;
        if ( Path < 0 )
        {
          v16 = 5240LL;
          goto LABEL_18;
        }
      }
LABEL_19:
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
        CMultimonWallpaperState::ResetImages(*v4);
    }
  }
  CWallpaperRenderer::Invalidate(this, v3 != v7, 0);
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
}
