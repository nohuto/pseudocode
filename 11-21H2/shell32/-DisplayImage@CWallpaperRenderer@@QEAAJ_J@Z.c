/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055EF70
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180055D40 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18002C89C (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x180054AEC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x180054B18 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180054D94 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18006E280 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006EDEC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180070B28 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800BC9C8 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800E0F18 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x18017651A (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x18055F3FC (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x1805603AC (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x18056097C (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x180563DFC (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, __int64 a2)
{
  int v4; // r15d
  int v5; // eax
  int WallpaperHelper; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  char v9; // r12
  __int64 v10; // r14
  int v11; // ecx
  int v12; // esi
  INT_PTR v13; // r15
  _DWORD *Ptr; // rax
  char v15; // r14
  __int64 v16; // rsi
  int updated; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  int v20; // esi
  int v21; // eax
  HDPA *v22; // rsi
  int v23; // edi
  INT_PTR v24; // r14
  unsigned __int64 v25; // r9
  __int64 v26; // rdi
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v30[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v31[24]; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+78h] [rbp-88h]
  int v33[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v34[534]; // [rsp+9Ah] [rbp-66h] BYREF
  unsigned __int16 v35[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v36[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+718h] [rbp+618h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v30, (__int64)"CWallpaperRenderer::DisplayImage");
  *((_BYTE *)this + 56) = 0;
  v4 = -2147467259;
  if ( *((_QWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !(unsigned int)ReadPolicyForWallpaper(v35) )
    {
      v5 = StringCchCopyW((char *)v35, 260LL, (char *)(*(_QWORD *)(a2 + 16) + 10LL));
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x10C2,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v5);
    }
    WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v36);
    v7 = retaddr;
    if ( WallpaperHelper < 0 )
    {
      v8 = 4293LL;
LABEL_63:
      v25 = (unsigned int)WallpaperHelper;
      goto LABEL_64;
    }
    if ( *((_BYTE *)this + 58) || v36[0] )
    {
      *((_BYTE *)this + 58) = 0;
      v9 = 0;
      v10 = *((_QWORD *)this + 2);
      if ( !v10 )
        goto LABEL_49;
      v11 = *((_DWORD *)this + 6);
      if ( (unsigned int)(v11 - 3) <= 1 )
      {
        if ( *(_BYTE *)(v10 + 305) )
        {
          if ( *(_QWORD *)v10 )
          {
            v12 = **(_DWORD **)v10 - 1;
            if ( v12 >= 0 )
            {
              v13 = v12;
              do
              {
                Ptr = DPA_GetPtr(*(HDPA *)v10, v13);
                ++Ptr[372];
                --v13;
                --v12;
              }
              while ( v12 >= 0 );
              v11 = *((_DWORD *)this + 6);
              v9 = 0;
            }
          }
        }
      }
      if ( ((v11 - 1) & 0xFFFFFFFB) == 0 )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        goto LABEL_49;
      }
      if ( (unsigned int)(v11 - 3) <= 1
        && (unsigned int)CMultimonWallpaperState::GetImageOrientation(*((_QWORD *)this + 2), *(int **)(a2 + 16), 1) == 3 )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        *((_BYTE *)this + 56) = 1;
        goto LABEL_49;
      }
      *(_BYTE *)(a2 + 9) = 0;
      v15 = (unsigned int)CWallpaperRenderer::GetLastUpdatedIndex(this) == -1;
      if ( *((_BYTE *)this + 57) )
      {
        if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((HDPA **)this + 2)) )
        {
          v16 = *((_QWORD *)this + 1);
          if ( *(_WORD *)(v16 + 40) )
          {
            if ( !*(_BYTE *)(v16 + 584) )
            {
              memset_0(v33, 0, 0x214uLL);
              updated = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v16 + 32LL))(v16, v34, 260LL);
              v18 = retaddr;
              if ( updated < 0 )
              {
                v19 = 4330LL;
LABEL_33:
                wil::details::in1diag3::_Log_Hr(
                  v18,
                  (void *)v19,
                  (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)updated);
                goto LABEL_36;
              }
              updated = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 1) + 16LL))(
                          *((_QWORD *)this + 1),
                          &v28,
                          &v29);
              v18 = retaddr;
              if ( updated < 0 )
              {
                v19 = 4334LL;
                goto LABEL_33;
              }
              v33[0] = v28;
              v33[1] = v29;
              updated = CMultimonWallpaperState::UpdateNextMonitor(
                          *((_QWORD *)this + 2),
                          v33,
                          *((_DWORD *)this + 6),
                          v15);
              v18 = retaddr;
              if ( updated < 0 )
              {
                v19 = 4339LL;
                goto LABEL_33;
              }
              v9 = 1;
              if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                *(_BYTE *)(a2 + 9) = 1;
            }
          }
        }
      }
LABEL_36:
      *((_BYTE *)this + 57) = 0;
      v20 = 0;
      while ( !v9 || CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((CMultimonWallpaperState **)this + 2)) )
      {
        v21 = CMultimonWallpaperState::UpdateNextMonitor(
                *((_QWORD *)this + 2),
                (int *)(*(_QWORD *)(a2 + 16) + 532LL * v20),
                *((_DWORD *)this + 6),
                v15);
        if ( v21 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1105,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v21);
          break;
        }
        if ( v20 < *(_DWORD *)a2 - 1 )
          ++v20;
        v9 = 1;
        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
          *(_BYTE *)(a2 + 9) = 1;
      }
      if ( v20 < 1 )
        v20 = 1;
      *(_DWORD *)(a2 + 4) = v20;
LABEL_49:
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD, char))(**((_QWORD **)this + 1) + 8LL))(
             *((_QWORD *)this + 1),
             v35,
             0LL,
             0LL,
             1);
      if ( !v9 )
      {
        v22 = (HDPA *)*((_QWORD *)this + 2);
        if ( v22 )
        {
          if ( *v22 )
          {
            v23 = *(_DWORD *)*v22 - 1;
            if ( v23 >= 0 )
            {
              v24 = v23;
              do
              {
                *((_DWORD *)DPA_GetPtr(*v22, v24--) + 372) = 0;
                --v23;
              }
              while ( v23 >= 0 );
            }
          }
        }
      }
      v7 = retaddr;
      if ( v4 < 0 )
      {
        v25 = (unsigned int)v4;
        v8 = 4384LL;
LABEL_64:
        wil::details::in1diag3::_Log_Hr(
          v7,
          (void *)v8,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v25);
        goto LABEL_65;
      }
      CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
      if ( !CWallpaperRenderer::s_IsInternalFile(v36) )
      {
        v26 = *(_QWORD *)this;
        if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled() )
          *(_BYTE *)(v26 + 16) = 0;
        WallpaperHelper = CWallpaperRenderer::s_SetWallpaperToInternalFile();
        v7 = retaddr;
        if ( WallpaperHelper < 0 )
        {
          v8 = 4397LL;
          goto LABEL_63;
        }
      }
    }
  }
LABEL_65:
  CWallpaperRenderer::Invalidate(this, 1, 0);
  if ( v32 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v30);
  return (unsigned int)v4;
}
