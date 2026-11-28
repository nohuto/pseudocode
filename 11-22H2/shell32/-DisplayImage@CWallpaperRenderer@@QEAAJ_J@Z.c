/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806043B4
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800635CC (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18005A94C (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800794B0 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18007FDA0 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x1800B5A8C (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800B9308 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800D3F54 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D41B8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800D42A4 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800D42D0 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D472C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1801D9D72 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180604860 (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x180605494 (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x1806057EC (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x180608E54 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, __int64 a2)
{
  CWallpaperRenderer *v3; // rbx
  int v4; // r15d
  int v5; // eax
  int WallpaperHelper; // eax
  __int64 v7; // r9
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  char v10; // r12
  __int64 v11; // r14
  int v12; // esi
  INT_PTR v13; // r15
  _DWORD *Ptr; // rax
  int v15; // ecx
  char v16; // r15
  __int64 v17; // rsi
  int updated; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  int v21; // esi
  int v22; // r14d
  int v23; // eax
  HDPA *v24; // rsi
  int v25; // edi
  INT_PTR v26; // r14
  unsigned __int64 v27; // r9
  __int64 v28; // rdi
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32[3]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v33[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v34[24]; // [rsp+70h] [rbp-90h] BYREF
  int v35; // [rsp+88h] [rbp-78h]
  int v36[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v37[534]; // [rsp+AAh] [rbp-56h] BYREF
  unsigned __int16 v38[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned __int16 v39[264]; // [rsp+4D0h] [rbp+3D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+728h] [rbp+628h]

  v3 = this;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v33, (__int64)"CWallpaperRenderer::DisplayImage");
  *((_BYTE *)v3 + 56) = 0;
  v4 = -2147467259;
  if ( *((_QWORD *)v3 + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !(unsigned int)ReadPolicyForWallpaper(v38, 0x104u) )
    {
      v5 = StringCchCopyW((char *)v38, 260LL, (char *)(*(_QWORD *)(a2 + 16) + 10LL));
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x13C8,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v5);
    }
    WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v39);
    v8 = retaddr;
    if ( WallpaperHelper < 0 )
    {
      v9 = 5067LL;
LABEL_64:
      v27 = (unsigned int)WallpaperHelper;
      goto LABEL_65;
    }
    if ( *((_BYTE *)v3 + 58) || v39[0] )
    {
      *((_BYTE *)v3 + 58) = 0;
      v10 = 0;
      v11 = *((_QWORD *)v3 + 2);
      if ( !v11 )
        goto LABEL_49;
      if ( (unsigned int)(*((_DWORD *)v3 + 6) - 3) <= 1 )
      {
        if ( *(_BYTE *)(v11 + 329) )
        {
          if ( *(_QWORD *)v11 )
          {
            v12 = **(_DWORD **)v11 - 1;
            if ( v12 >= 0 )
            {
              v13 = v12;
              do
              {
                Ptr = DPA_GetPtr(*(HDPA *)v11, v13);
                ++Ptr[374];
                --v13;
                --v12;
              }
              while ( v12 >= 0 );
              v10 = 0;
            }
          }
        }
      }
      v15 = *((_DWORD *)v3 + 6);
      if ( ((v15 - 1) & 0xFFFFFFFB) == 0 )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)v3 + 2));
        goto LABEL_49;
      }
      if ( (unsigned int)(v15 - 3) <= 1
        && (unsigned int)CMultimonWallpaperState::GetImageOrientation(*((_QWORD *)v3 + 2), *(int **)(a2 + 16), 1) == 3 )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)v3 + 2));
        *((_BYTE *)v3 + 56) = 1;
        goto LABEL_49;
      }
      *(_BYTE *)(a2 + 9) = 0;
      v16 = (unsigned int)CWallpaperRenderer::GetLastUpdatedIndex(v3) == -1;
      if ( *((_BYTE *)v3 + 57) )
      {
        if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((HDPA **)v3 + 2)) )
        {
          v17 = *((_QWORD *)v3 + 1);
          if ( *(_WORD *)(v17 + 40) )
          {
            if ( !*(_BYTE *)(v17 + 572) )
            {
              memset_0(v36, 0, 0x214uLL);
              updated = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v17 + 48LL))(v17, v37, 260LL);
              v19 = retaddr;
              if ( updated >= 0 )
              {
                updated = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)v3 + 1) + 32LL))(
                            *((_QWORD *)v3 + 1),
                            v32,
                            &v31);
                v19 = retaddr;
                if ( updated >= 0 )
                {
                  v36[0] = v32[0];
                  v36[1] = v31;
                  updated = CMultimonWallpaperState::UpdateNextMonitor(
                              *((_QWORD *)v3 + 2),
                              v36,
                              *((_DWORD *)v3 + 6),
                              v16);
                  v19 = retaddr;
                  if ( updated >= 0 )
                  {
                    v10 = 1;
                    if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)v3 + 2)) )
                      *(_BYTE *)(a2 + 9) = 1;
                    goto LABEL_36;
                  }
                  v20 = 5113LL;
                }
                else
                {
                  v20 = 5108LL;
                }
              }
              else
              {
                v20 = 5104LL;
              }
              wil::details::in1diag3::_Log_Hr(
                v19,
                (void *)v20,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)updated);
            }
          }
        }
      }
LABEL_36:
      *((_BYTE *)v3 + 57) = 0;
      v21 = 0;
      if ( v10 )
        goto LABEL_42;
      while ( 1 )
      {
        v22 = v21;
        v23 = CMultimonWallpaperState::UpdateNextMonitor(
                *((_QWORD *)v3 + 2),
                (int *)(*(_QWORD *)(a2 + 16) + 532LL * v21),
                *((_DWORD *)v3 + 6),
                v16);
        if ( v23 < 0 )
          break;
        ++v21;
        if ( v22 >= *(_DWORD *)a2 - 1 )
          v21 = v22;
        v10 = 1;
        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)v3 + 2)) )
          *(_BYTE *)(a2 + 9) = 1;
LABEL_42:
        if ( !CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((CMultimonWallpaperState **)v3 + 2)) )
          goto LABEL_45;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x140B,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v23);
LABEL_45:
      if ( v21 < 1 )
        v21 = 1;
      *(_DWORD *)(a2 + 4) = v21;
LABEL_49:
      LOBYTE(v7) = 1;
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, __int64))(**((_QWORD **)v3 + 1) + 24LL))(
             *((_QWORD *)v3 + 1),
             v38,
             0LL,
             v7);
      if ( !v10 )
      {
        v24 = (HDPA *)*((_QWORD *)v3 + 2);
        if ( v24 )
        {
          if ( *v24 )
          {
            v25 = *(_DWORD *)*v24 - 1;
            if ( v25 >= 0 )
            {
              v26 = v25;
              do
              {
                *((_DWORD *)DPA_GetPtr(*v24, v26--) + 374) = 0;
                --v25;
              }
              while ( v25 >= 0 );
              v3 = this;
            }
          }
        }
      }
      v8 = retaddr;
      if ( v4 < 0 )
      {
        v27 = (unsigned int)v4;
        v9 = 5158LL;
LABEL_65:
        wil::details::in1diag3::_Log_Hr(
          v8,
          (void *)v9,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v27);
        goto LABEL_66;
      }
      CWallpaperRenderer::_UpdateImageColorizationColorHelper(v3);
      if ( !CWallpaperRenderer::s_IsInternalFile(v39) )
      {
        v28 = *(_QWORD *)v3;
        if ( *(_QWORD *)v3 && CAutoColorization::s_AutoColorEnabled() )
          *(_BYTE *)(v28 + 16) = 0;
        WallpaperHelper = CWallpaperRenderer::s_SetWallpaperToInternalFile();
        v8 = retaddr;
        if ( WallpaperHelper < 0 )
        {
          v9 = 5171LL;
          goto LABEL_64;
        }
      }
    }
  }
LABEL_66:
  CWallpaperRenderer::Invalidate(v3, 1, 0);
  if ( v35 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  return (unsigned int)v4;
}
