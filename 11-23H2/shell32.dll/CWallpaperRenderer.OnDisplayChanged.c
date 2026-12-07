/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_EnumCallback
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
  struct CTranscodedImage *LastUpdatedImage; // rax
  int Path; // eax
  __int64 v14; // r8
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  _BYTE v17[32]; // [rsp+30h] [rbp-298h] BYREF
  _BYTE v18[24]; // [rsp+50h] [rbp-278h] BYREF
  int v19; // [rsp+68h] [rbp-260h]
  unsigned __int16 v20[264]; // [rsp+80h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v17, (__int64)"CWallpaperRenderer::OnDisplayChanged");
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
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5210LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Instance);
    }
  }
  v7 = 1;
  v8 = (HDPA *)*v4;
  if ( *v4 )
  {
    DPA_EnumCallback(*v8, CMultimonWallpaperState::s_ResetLiveDataCB, 0LL);
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v8 + 1));
    refreshed = CMultimonWallpaperState::RefreshDisplayConfig((CMultimonWallpaperState *)v8, (bool *)this + 59);
    if ( refreshed < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2849LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)refreshed);
    }
    v10 = (HDPA *)*v4;
    v7 = *((_DWORD *)*v4 + 86);
    v11 = *((_QWORD *)this + 1);
    if ( v11 && *(_BYTE *)(v11 + 1461) )
    {
      *((_BYTE *)this + 59) = 1;
    }
    if ( HaveAnImage && !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v10) )
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(*v4, 1);
      if ( LastUpdatedImage )
      {
        Path = CTranscodedImage::GetPath((const WCHAR *)LastUpdatedImage, (char *)v20, 0x104u);
        v15 = retaddr;
        if ( Path < 0 )
        {
          v16 = 5238LL;
LABEL_18:
          wil::details::in1diag3::_Log_Hr(
            v15,
            v16,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)Path);
          goto LABEL_19;
        }
        LOBYTE(v14) = 1;
        Path = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 1) + 24LL))(
                 *((_QWORD *)this + 1),
                 v20,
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
      {
        CMultimonWallpaperState::ResetImages((HDPA *)*v4);
      }
    }
  }
  CWallpaperRenderer::Invalidate(this, v3 != v7, 0);
  if ( v19 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
}
