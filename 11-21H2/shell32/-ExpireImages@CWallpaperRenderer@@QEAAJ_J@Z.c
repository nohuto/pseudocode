/*
 * XREFs of ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055F460
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180055D40 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800357F0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800BCA44 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800E0F18 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800EA464 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1805611CC (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::ExpireImages(CWallpaperRenderer *this, __int64 a2)
{
  HDPA *v4; // rcx
  int v5; // edi
  INT_PTR v6; // r14
  CTranscodedImage *Ptr; // rax
  int Path; // eax
  int v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // rdx
  struct _DPA *v12; // rcx
  _BYTE *v13; // rax
  WCHAR *v14; // rax
  _BYTE *v15; // rcx
  int v16; // eax
  int v17; // edi
  __int64 v18; // rsi
  _BYTE v20[32]; // [rsp+20h] [rbp-298h] BYREF
  _BYTE v21[24]; // [rsp+40h] [rbp-278h] BYREF
  int v22; // [rsp+58h] [rbp-260h]
  unsigned __int16 v23[264]; // [rsp+70h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v20, (__int64)"CWallpaperRenderer::ExpireImages");
  v4 = (HDPA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    if ( *v4 )
    {
      v5 = *(_DWORD *)*v4 - 1;
      if ( v5 >= 0 )
      {
        v6 = v5;
        do
        {
          Ptr = (CTranscodedImage *)DPA_GetPtr(**((HDPA **)this + 2), v6);
          if ( Ptr && *((_WORD *)Ptr + 20) )
          {
            if ( a2 )
            {
              Path = CTranscodedImage::GetPath(Ptr, v23, 0x104u);
              if ( Path >= 0 )
              {
                v9 = 0;
                if ( *(int *)(a2 + 4) > 0 )
                {
                  v10 = 0LL;
                  do
                  {
                    if ( CMemoryCachedImage::IsSameFile(
                           v23,
                           (const unsigned __int16 *)(532LL * v9 + *(_QWORD *)(a2 + 16) + 10LL)) )
                    {
                      v11 = *(_QWORD *)(a2 + 16);
                      if ( *(_BYTE *)(v11 + v10 + 8) )
                      {
                        v12 = (struct _DPA *)**((_QWORD **)this + 2);
                        if ( *(_BYTE *)(v11 + v10 + 9) )
                        {
                          v13 = DPA_GetPtr(v12, v6);
                          if ( v13 )
                            v13[584] = 1;
                        }
                        else
                        {
                          v14 = (WCHAR *)DPA_GetPtr(v12, v6);
                          CTranscodedImage::DeleteFileW(v14);
                        }
                      }
                    }
                    ++v9;
                    v10 += 532LL;
                  }
                  while ( v9 < *(_DWORD *)(a2 + 4) );
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1222,
                  (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)Path);
              }
            }
            else
            {
              *((_BYTE *)Ptr + 584) = 1;
            }
          }
          --v6;
          --v5;
        }
        while ( v5 >= 0 );
        v4 = (HDPA *)*((_QWORD *)this + 2);
      }
    }
    if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v4) )
      CWallpaperRenderer::SetLastUpdatedIndex(this, -1);
  }
  v15 = (_BYTE *)*((_QWORD *)this + 1);
  if ( v15 )
  {
    if ( a2 )
    {
      v16 = (*(__int64 (__fastcall **)(_BYTE *, unsigned __int16 *, __int64))(*(_QWORD *)v15 + 32LL))(v15, v23, 260LL);
      if ( v16 >= 0 )
      {
        v17 = 0;
        if ( *(int *)(a2 + 4) > 0 )
        {
          v18 = 0LL;
          while ( !CMemoryCachedImage::IsSameFile(
                     v23,
                     (const unsigned __int16 *)(532LL * v17 + *(_QWORD *)(a2 + 16) + 10LL))
               || !*(_BYTE *)(*(_QWORD *)(a2 + 16) + v18 + 8) )
          {
            ++v17;
            v18 += 532LL;
            if ( v17 >= *(_DWORD *)(a2 + 4) )
              goto LABEL_36;
          }
          *(_BYTE *)(*((_QWORD *)this + 1) + 584LL) = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x124B,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v16);
      }
    }
    else
    {
      v15[584] = 1;
    }
  }
LABEL_36:
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  return 0LL;
}
