/*
 * XREFs of GreTransferDwmStateToSpriteState
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ?CleanupShape@SFMLOGICALSURFACE@@QEAAXPEAVSURFACE@@@Z
 *     ?ENTER_GRE_DWM_CRIT@@YAXVPDEVOBJ@@PEAH@Z
 *     ?GdiCreateSprite@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 *     ?GdiUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@@Z
 *     ?LEAVE_GRE_DWM_CRIT@@YAXVPDEVOBJ@@H@Z
 *     ?OwnsSurfaceCleanup@SFMLOGICALSURFACE@@QEAAPEAVSURFACE@@PEAUHLSURF__@@H@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?vFixupMetaSpriteList@@YAXAEAVPDEVOBJ@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     DwmAsyncDestroySprite
 *     GreDeleteSprite
 *     IsDwmActive
 *     UserIsWindowOnDesktopAndComposed
 *     UserIsWindowWithNoRedirectionBitmap
 */

__int64 __fastcall GreTransferDwmStateToSpriteState(__int64 *a1, __int64 a2, HDC a3)
{
  unsigned int v4; // r15d
  Gre::Base *v5; // rcx
  Gre::Base *v6; // rcx
  struct SURFACE *v7; // r13
  HDC DisplayDC; // r12
  __int64 *v9; // rax
  __int64 v10; // r14
  __int64 v12; // rax
  __int64 v13; // r14
  struct DWMSPRITE *v14; // rdi
  __int64 v15; // rbx
  HLSURF v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r14
  int IsWindowWithNoRedirectionBitmap; // eax
  unsigned __int64 v22; // rcx
  unsigned int v23; // r9d
  HDC v24; // rax
  __int64 v25; // r13
  unsigned int v26; // eax
  HWND v27; // rdx
  LONG v28; // ecx
  HDC v29; // r14
  LONG v30; // eax
  int v31; // ecx
  HWND v32; // rdx
  __int64 v33; // rbx
  void *v34; // rax
  int v35; // [rsp+50h] [rbp-49h]
  int v36; // [rsp+60h] [rbp-39h] BYREF
  struct tagSIZE v37; // [rsp+68h] [rbp-31h] BYREF
  struct tagPOINT v38; // [rsp+70h] [rbp-29h] BYREF
  HDC v39; // [rsp+78h] [rbp-21h]
  struct SURFACE *v40; // [rsp+80h] [rbp-19h]
  struct tagSIZE v41; // [rsp+88h] [rbp-11h] BYREF
  struct tagPOINT v42; // [rsp+90h] [rbp-9h] BYREF
  __int64 v43; // [rsp+98h] [rbp-1h]
  __int64 v44; // [rsp+A0h] [rbp+7h]
  struct tagPOINT v45; // [rsp+A8h] [rbp+Fh] BYREF
  struct Gre::Base::SESSION_GLOBALS *v46; // [rsp+B0h] [rbp+17h]
  __int64 *v47; // [rsp+B8h] [rbp+1Fh] BYREF

  v43 = a2;
  v36 = 0;
  v39 = a3;
  v44 = 0LL;
  v4 = 1;
  v47 = a1;
  ENTER_GRE_DWM_CRIT(a1, &v36);
  if ( !IsDwmActive(v5) )
  {
    goto LABEL_8;
  }
  v7 = 0LL;
  DisplayDC = 0LL;
  v40 = 0LL;
  v46 = Gre::Base::Globals(v6);
  v9 = (__int64 *)(*((_QWORD *)v46 + 38) + 80LL);
  v10 = *v9;
  while ( (__int64 *)v10 != v9 )
  {
    v12 = v10 - 24;
    v13 = -v10;
    v14 = (struct DWMSPRITE *)(v12 & -(__int64)(v13 != 0));
    v15 = *((_QWORD *)v14 + 18);
    if ( (*((_DWORD *)v14 + 18) & 0x400000) != 0 )
    {
      v10 = *(_QWORD *)((v12 & -(__int64)(v13 != 0)) + 0x18);
      GreDeleteSprite((Gre::Base *)a1, 0LL, *(_QWORD **)v14, 1);
      goto LABEL_12;
    }
    if ( !(unsigned int)UserIsWindowOnDesktopAndComposed(*(_QWORD *)((v12 & -(__int64)(v13 != 0)) + 0x28), v43) )
    {
      v10 = *((_QWORD *)v14 + 3);
      goto LABEL_12;
    }
    if ( GdiCreateSprite((Gre::Base *)a1, *((HWND *)v14 + 5), (struct _POINTL *)v14 + 7) )
    {
      v20 = *(_QWORD *)(v15 + 184);
      v4 = 1;
      if ( v20 )
      {
        v40 = SFMLOGICALSURFACE::OwnsSurfaceCleanup((SFMLOGICALSURFACE *)v15, v16);
        v7 = v40;
        SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v15, a1, 0LL);
LABEL_19:
        v22 = *((_QWORD *)v14 + 9) - v44;
        if ( !v22 )
        {
          v22 = *((unsigned int *)v14 + 20) - (unsigned __int64)(unsigned int)v44;
        }
        if ( !v22 )
        {
          *((_DWORD *)v14 + 18) = 4;
          *((_DWORD *)v14 + 19) = 16711680;
        }
        if ( v20 )
        {
          v23 = *(_DWORD *)(v15 + 252);
          if ( (v23 & 1) != 0 )
          {
            GdiHintSpriteShape((HDEV)a1, *((HWND *)v14 + 5), *(HSURF *)(v20 + 8), (v23 >> 6) & 1, 1);
            GdiUpdateSprite(
              (Gre::Base *)a1,
              *((HWND *)v14 + 5),
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              *((_DWORD *)v14 + 20),
              (struct _BLENDFUNCTION *)v14 + 19,
              *((_DWORD *)v14 + 18) | 0x20000000,
              0LL);
          }
          else
          {
            v38 = 0LL;
            v45 = 0LL;
            v37 = 0LL;
            if ( !DisplayDC )
            {
              DisplayDC = (HDC)GreCreateDisplayDC((__int64)a1, 0LL, 0LL);
            }
            v24 = v39;
            if ( v39 )
            {
              if ( DisplayDC )
              {
                *((_DWORD *)v7 + 28) |= 0x4000000u;
                v25 = GreSelectBitmap((__int64)v24, *(_QWORD *)(v20 + 8));
                if ( v25 )
                {
                  v26 = *((_DWORD *)v14 + 20);
                  v35 = *((_DWORD *)v14 + 18) | 0x20000000;
                  v27 = (HWND)*((_QWORD *)v14 + 5);
                  v38 = (struct tagPOINT)*((_QWORD *)v14 + 7);
                  v37.cx = *(_DWORD *)(v20 + 32);
                  v28 = *(_DWORD *)(v20 + 36);
                  v29 = v39;
                  v37.cy = v28;
                  GdiUpdateSprite(
                    (Gre::Base *)a1,
                    v27,
                    0LL,
                    DisplayDC,
                    (struct _POINTL *)&v38,
                    &v37,
                    v39,
                    (struct _POINTL *)&v45,
                    v26,
                    (struct _BLENDFUNCTION *)v14 + 19,
                    v35,
                    0LL);
                  GreSelectBitmap((__int64)v29, v25);
                }
              }
            }
            v7 = v40;
          }
          SFMLOGICALSURFACE::CleanupShape((SFMLOGICALSURFACE *)v15, v7);
        }
        else
        {
          v30 = *((_DWORD *)v14 + 14);
          v31 = *((_DWORD *)v14 + 18);
          v41 = 0LL;
          v32 = (HWND)*((_QWORD *)v14 + 5);
          v42.x = v30;
          v42.y = *((_DWORD *)v14 + 15);
          GdiUpdateSprite(
            (Gre::Base *)a1,
            v32,
            0LL,
            0LL,
            (struct _POINTL *)&v42,
            &v41,
            0LL,
            0LL,
            *((_DWORD *)v14 + 20),
            (struct _BLENDFUNCTION *)v14 + 19,
            v31 | 0x20000000,
            0LL);
        }
        goto LABEL_36;
      }
      IsWindowWithNoRedirectionBitmap = UserIsWindowWithNoRedirectionBitmap(*((_QWORD *)v14 + 5));
      v18 = 0LL;
      if ( IsWindowWithNoRedirectionBitmap )
      {
        goto LABEL_19;
      }
    }
    else
    {
      v4 = 0;
    }
LABEL_36:
    v10 = *((_QWORD *)v14 + 3);
    v33 = *(_QWORD *)v14;
    v34 = (void *)UserReferenceDwmApiPort(v17, v16, v18, v19);
    DwmAsyncDestroySprite(v34, v33);
    vspDestroyDwmSpriteObjInternal(a1, 0LL, v14);
LABEL_12:
    v9 = (__int64 *)(*((_QWORD *)v46 + 38) + 80LL);
  }
  if ( (a1[5] & 0x20000) != 0 )
  {
    vFixupMetaSpriteList((struct PDEVOBJ *)&v47);
  }
  if ( DisplayDC )
  {
    GreDeleteDC((__int64)DisplayDC);
  }
LABEL_8:
  LEAVE_GRE_DWM_CRIT(a1, v36);
  return v4;
}
