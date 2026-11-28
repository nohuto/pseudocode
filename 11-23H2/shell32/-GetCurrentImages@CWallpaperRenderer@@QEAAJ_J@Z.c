/*
 * XREFs of ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18060414C
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180064474 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800BD3A8 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1801D9E50 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x180604C9C (-HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetCurrentImages(CWallpaperRenderer *this, __int64 a2)
{
  char v4; // r14
  const unsigned __int16 *v5; // r12
  char *v6; // r15
  _WORD *v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  int **v11; // rcx
  int v12; // edx
  int v13; // edi
  bool IsSameFile; // bp
  const WCHAR *Ptr; // rax
  int Path; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  _BYTE v20[32]; // [rsp+20h] [rbp-98h] BYREF
  char v21[24]; // [rsp+40h] [rbp-78h] BYREF
  int v22; // [rsp+58h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v20, (__int64)"CWallpaperRenderer::GetCurrentImages");
  *(_DWORD *)(a2 + 4) = 0;
  *(_BYTE *)(a2 + 8) = 0;
  v4 = 1;
  v5 = 0LL;
  v6 = 0LL;
  if ( *(int *)a2 > 0 )
  {
    v7 = (_WORD *)*((_QWORD *)this + 1);
    if ( v7 )
    {
      if ( v7[20] )
      {
        v8 = (*(__int64 (__fastcall **)(_WORD *, __int64, __int64))(*(_QWORD *)v7 + 48LL))(
               v7,
               *(_QWORD *)(a2 + 16) + 10LL,
               260LL);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x14DF,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v8);
        v9 = *(int *)(a2 + 4);
        v10 = *(_QWORD *)(a2 + 16);
        v5 = (const unsigned __int16 *)(532 * v9 + v10 + 10);
        v6 = (char *)(532 * v9 + v10 + 9);
        *(_DWORD *)(a2 + 4) = v9 + 1;
      }
    }
  }
  v11 = (int **)*((_QWORD *)this + 2);
  if ( v11 )
  {
    v12 = *((_DWORD *)this + 6);
    if ( ((v12 - 1) & 0xFFFFFFFB) != 0 && (!*((_BYTE *)this + 56) || (unsigned int)(v12 - 3) > 1) )
    {
      v4 = 0;
      if ( *v11 )
      {
        v13 = **v11;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( --v13 < 0 || *(_DWORD *)(a2 + 4) >= *(_DWORD *)a2 )
              goto LABEL_19;
            IsSameFile = 0;
            Ptr = (const WCHAR *)DPA_GetPtr(**((HDPA **)this + 2), v13);
            if ( Ptr )
            {
              if ( Ptr[20] )
                break;
            }
            if ( CMultimonWallpaperState::HasMonitorAt(*((CMultimonWallpaperState **)this + 2), v13) )
              goto LABEL_30;
          }
          Path = CTranscodedImage::GetPath(
                   Ptr,
                   (char *)(*(_QWORD *)(a2 + 16) + 10LL + 532LL * *(int *)(a2 + 4)),
                   0x104u);
          if ( Path >= 0 )
          {
            *(_BYTE *)(532LL * *(int *)(a2 + 4) + *(_QWORD *)(a2 + 16) + 9) = CMultimonWallpaperState::HasMonitorAt(
                                                                                *((CMultimonWallpaperState **)this + 2),
                                                                                v13);
            v18 = 532LL * *(int *)(a2 + 4);
            v19 = *(_QWORD *)(a2 + 16);
            if ( *(_BYTE *)(v18 + v19 + 9) && v5 )
              IsSameFile = CMemoryCachedImage::IsSameFile(v5, (const unsigned __int16 *)(v18 + v19 + 10));
            ++*(_DWORD *)(a2 + 4);
            if ( IsSameFile )
            {
LABEL_30:
              if ( v4 )
                *(_BYTE *)(a2 + 8) = 1;
              v4 = 1;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x14F0,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)Path);
          }
        }
      }
    }
  }
LABEL_19:
  if ( v6 )
    *v6 = v4;
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  return 0LL;
}
