/*
 * XREFs of ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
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
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5343LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v8);
        }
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
            {
              goto LABEL_19;
            }
            IsSameFile = 0;
            Ptr = (const WCHAR *)DPA_GetPtr(**((HDPA **)this + 2), v13);
            if ( Ptr )
            {
              if ( Ptr[20] )
              {
                break;
              }
            }
            if ( CMultimonWallpaperState::HasMonitorAt(*((HDPA **)this + 2), v13) )
            {
              goto LABEL_30;
            }
          }
          Path = CTranscodedImage::GetPath(
                   Ptr,
                   (char *)(*(_QWORD *)(a2 + 16) + 10LL + 532LL * *(int *)(a2 + 4)),
                   0x104u);
          if ( Path >= 0 )
          {
            *(_BYTE *)(532LL * *(int *)(a2 + 4) + *(_QWORD *)(a2 + 16) + 9) = CMultimonWallpaperState::HasMonitorAt(
                                                                                *((HDPA **)this + 2),
                                                                                v13);
            v18 = 532LL * *(int *)(a2 + 4);
            v19 = *(_QWORD *)(a2 + 16);
            if ( *(_BYTE *)(v18 + v19 + 9) && v5 )
            {
              IsSameFile = CMemoryCachedImage::IsSameFile(v5, (const unsigned __int16 *)(v18 + v19 + 10));
            }
            ++*(_DWORD *)(a2 + 4);
            if ( IsSameFile )
            {
LABEL_30:
              if ( v4 )
              {
                *(_BYTE *)(a2 + 8) = 1;
              }
              v4 = 1;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              5360LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)Path);
          }
        }
      }
    }
  }
LABEL_19:
  if ( v6 )
  {
    *v6 = v4;
  }
  if ( v22 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  return 0LL;
}
