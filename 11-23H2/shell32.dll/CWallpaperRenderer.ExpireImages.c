/*
 * XREFs of ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::ExpireImages(CWallpaperRenderer *this, __int64 a2)
{
  _DWORD **v4; // rax
  _DWORD *v5; // rax
  int v6; // edi
  INT_PTR v7; // r14
  const WCHAR *Ptr; // rax
  int Path; // eax
  int v10; // r15d
  __int64 v11; // rsi
  __int64 v12; // rax
  struct _DPA *v13; // rcx
  _BYTE *v14; // rax
  WCHAR *v15; // rax
  _BYTE *v16; // rcx
  int v17; // eax
  int v18; // edi
  __int64 v19; // rsi
  _BYTE v21[32]; // [rsp+20h] [rbp-298h] BYREF
  _BYTE v22[24]; // [rsp+40h] [rbp-278h] BYREF
  int v23; // [rsp+58h] [rbp-260h]
  unsigned __int16 v24[264]; // [rsp+70h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v21, (__int64)"CWallpaperRenderer::ExpireImages");
  v4 = (_DWORD **)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = *v4;
    if ( v5 )
    {
      v6 = *v5 - 1;
      if ( v6 >= 0 )
      {
        v7 = v6;
        do
        {
          Ptr = (const WCHAR *)DPA_GetPtr(**((HDPA **)this + 2), v7);
          if ( Ptr && Ptr[20] )
          {
            if ( a2 )
            {
              Path = CTranscodedImage::GetPath(Ptr, (char *)v24, 0x104u);
              if ( Path >= 0 )
              {
                v10 = 0;
                if ( *(int *)(a2 + 4) > 0 )
                {
                  v11 = 0LL;
                  do
                  {
                    if ( CMemoryCachedImage::IsSameFile(
                           v24,
                           (const unsigned __int16 *)(532LL * v10 + *(_QWORD *)(a2 + 16) + 10LL)) )
                    {
                      v12 = *(_QWORD *)(a2 + 16);
                      if ( *(_BYTE *)(v11 + v12 + 8) )
                      {
                        v13 = (struct _DPA *)**((_QWORD **)this + 2);
                        if ( *(_BYTE *)(v11 + v12 + 9) )
                        {
                          v14 = DPA_GetPtr(v13, v7);
                          if ( v14 )
                          {
                            v14[572] = 1;
                          }
                        }
                        else
                        {
                          v15 = (WCHAR *)DPA_GetPtr(v13, v7);
                          CTranscodedImage::DeleteFileW(v15);
                        }
                      }
                    }
                    ++v10;
                    v11 += 532LL;
                  }
                  while ( v10 < *(_DWORD *)(a2 + 4) );
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  5416LL,
                  (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)Path);
              }
            }
            else
            {
              *((_BYTE *)Ptr + 572) = 1;
            }
          }
          --v7;
          --v6;
        }
        while ( v6 >= 0 );
      }
    }
    if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((HDPA **)this + 2)) )
    {
      CWallpaperRenderer::SetLastUpdatedIndex(this, -1);
    }
  }
  v16 = (_BYTE *)*((_QWORD *)this + 1);
  if ( v16 )
  {
    if ( a2 )
    {
      v17 = (*(__int64 (__fastcall **)(_BYTE *, unsigned __int16 *, __int64))(*(_QWORD *)v16 + 48LL))(v16, v24, 260LL);
      if ( v17 >= 0 )
      {
        v18 = 0;
        if ( *(int *)(a2 + 4) > 0 )
        {
          v19 = 0LL;
          while ( !CMemoryCachedImage::IsSameFile(
                     v24,
                     (const unsigned __int16 *)(532LL * v18 + *(_QWORD *)(a2 + 16) + 10LL))
               || !*(_BYTE *)(v19 + *(_QWORD *)(a2 + 16) + 8) )
          {
            ++v18;
            v19 += 532LL;
            if ( v18 >= *(_DWORD *)(a2 + 4) )
            {
              goto LABEL_35;
            }
          }
          *(_BYTE *)(*((_QWORD *)this + 1) + 572LL) = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5457LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v17);
      }
    }
    else
    {
      v16[572] = 1;
    }
  }
LABEL_35:
  if ( v23 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  return 0LL;
}
