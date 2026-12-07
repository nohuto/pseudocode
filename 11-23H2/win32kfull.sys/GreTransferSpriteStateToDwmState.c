/*
 * XREFs of GreTransferSpriteStateToDwmState
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@XZ
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?Attach@DWMSPRITEREF@@QEAAXPEAUHSPRITE__@@@Z
 *     ?bNeedRenderHint@@YAHAEAVPDEVOBJ@@@Z
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 *     ?ENTER_GRE_DWM_CRIT@@YAXVPDEVOBJ@@PEAH@Z
 *     ?GdiDeleteSprite@@YAJPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 *     ?GetRedirectionInfo@SFMLOGICALSURFACE@@QEAAXPEAW4_HLSURF_REDIRECTIONSTYLE@@PEAK1PEAPEAXPEAU_LUID@@@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     ?LEAVE_GRE_DWM_CRIT@@YAXVPDEVOBJ@@H@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_EPROCESS@@@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DwmAsyncCreateSprite
 *     DwmAsyncUpdateSprite
 *     GreDeleteSprite
 *     memset_0
 *     UserGetHwndProcess
 *     UserGetMiniWinInfo
 *     UserIsWindowOnDesktopAndComposed
 *     UserIsWindowWithNoRedirectionBitmap
 */

__int64 __fastcall GreTransferSpriteStateToDwmState(__int64 *a1, __int64 a2)
{
  __int64 v2; // r14
  int v3; // ebx
  HDEV v5; // r12
  int *v6; // r12
  Gre::Base *v7; // rcx
  __int64 v8; // r9
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  __int64 DwmSpriteObj; // rax
  __int64 v12; // rdx
  __int64 v13; // r14
  __int64 *v14; // rax
  __int64 v15; // r15
  __int64 v16; // rax
  int v17; // r8d
  int v18; // r9d
  int v19; // eax
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdi
  int v29; // eax
  BOOL (__stdcall *v30)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rsi
  __int64 HwndProcess; // rax
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rdi
  int v35; // ebx
  __int64 v36; // r8
  __int64 v37; // r9
  void *v38; // rax
  Gre::Base *v39; // rcx
  struct Gre::Base::SESSION_GLOBALS *v40; // rax
  int v41; // edx
  __int64 v42; // r15
  struct SFMLOGICALSURFACE *v43; // rdi
  int v44; // eax
  int v45; // ebx
  int v46; // r14d
  __int64 v47; // rcx
  __int64 v48; // rdi
  __int64 v49; // rdx
  __int64 v50; // rsi
  int v51; // ebx
  __int64 v52; // r8
  __int64 v53; // r9
  void *v54; // rax
  int updated; // eax
  struct SFMLOGICALSURFACE *v56; // rdi
  __int64 *v57; // rbx
  __int64 v58; // r9
  __int64 v59; // r9
  struct Gre::Base::SESSION_GLOBALS *v60; // r14
  unsigned int v61; // esi
  _QWORD *v62; // rcx
  _QWORD *v63; // rdi
  __int64 v64; // r8
  __int64 v65; // rdi
  __int64 v66; // rbx
  __int64 v67; // rdi
  __int64 v68; // rcx
  __int64 v69; // rbx
  int v71; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v72; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v73; // [rsp+68h] [rbp-98h] BYREF
  int v74; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v75; // [rsp+70h] [rbp-90h] BYREF
  int v76; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v77; // [rsp+78h] [rbp-88h] BYREF
  struct SFMLOGICALSURFACE *v78; // [rsp+80h] [rbp-80h]
  struct DWMSPRITE *v79; // [rsp+88h] [rbp-78h]
  __int64 *v80; // [rsp+90h] [rbp-70h] BYREF
  __int64 v81; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v82; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 *v83; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v84; // [rsp+B0h] [rbp-50h]
  _QWORD v85[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v86[32]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v87; // [rsp+E8h] [rbp-18h]
  _BYTE v88[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v89; // [rsp+110h] [rbp+10h]
  __int128 v90[9]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v91; // [rsp+1B0h] [rbp+B0h] BYREF
  int v92; // [rsp+1B8h] [rbp+B8h]
  int v93; // [rsp+1BCh] [rbp+BCh]
  struct tagRECT v94; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v95[96]; // [rsp+1D0h] [rbp+D0h] BYREF

  v2 = a2;
  v84 = a2;
  v80 = a1;
  v3 = 1;
  v76 = 0;
  ENTER_GRE_DWM_CRIT(a1, &v76);
  v5 = (HDEV)(a1 + 10);
  if ( *((_DWORD *)a1 + 35) )
  {
    v5 = (HDEV)(*(_QWORD *)a1[18] + 80LL);
  }
  v6 = (int *)*((_QWORD *)v5 + 1);
  v75 = 0;
  v73 = 0;
  v72 = 0;
  v74 = 0;
  while ( v6 )
  {
    v7 = (Gre::Base *)*((_QWORD *)v6 + 9);
    if ( v7 && (unsigned int)UserIsWindowOnDesktopAndComposed((int)v7, v2) )
    {
      if ( *((_DWORD *)a1 + 35) )
      {
        if ( (*v6 & 0x20) == 0 )
        {
          v8 = *((_QWORD *)v6 + 1);
          v9 = 0;
          v10 = *(_DWORD *)(v8 + 20);
          if ( v10 )
          {
            while ( (**(_DWORD **)(v8 + 8LL * v9 + 24) & 0x20) == 0 )
            {
              if ( ++v9 >= v10 )
              {
                goto LABEL_14;
              }
            }
            v6 = *(int **)(v8 + 8LL * v9 + 24);
          }
        }
      }
LABEL_14:
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v86);
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v95);
      DwmSpriteObj = hspCreateDwmSpriteObj(*((Gre::Base **)v6 + 9), v2, a1, 0);
      DWMSPRITEREF::Attach((DWMSPRITEREF *)v86, DwmSpriteObj);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v95);
      v13 = v87;
      v79 = (struct DWMSPRITE *)v87;
      if ( v87 )
      {
        v14 = (__int64 *)*((_QWORD *)v6 + 2);
        v3 = 1;
        v15 = *(_QWORD *)(v87 + 144);
        v78 = (struct SFMLOGICALSURFACE *)v15;
        v16 = *v14;
        *(_DWORD *)(v87 + 56) = v6[28] + *(_DWORD *)(v16 + 2560);
        *(_DWORD *)(v13 + 60) = *(_DWORD *)(v16 + 2564) + v6[29];
        v17 = v6[28] + *(_DWORD *)(v16 + 2560);
        *(_DWORD *)(v13 + 64) = v17;
        v18 = *(_DWORD *)(v16 + 2564) + v6[29];
        *(_DWORD *)(v13 + 68) = v18;
        *(_QWORD *)(v13 + 72) = *((_QWORD *)v6 + 28);
        *(_DWORD *)(v13 + 80) = v6[58];
        v19 = *v6;
        v81 = v13 + 72;
        if ( (v19 & 1) != 0 || (v19 & 0x10) != 0 || v6[20] >= v6[22] || (v20 = 1, v6[21] >= v6[23]) )
        {
          v20 = 0;
        }
        *(_DWORD *)(v13 + 140) = v20 | *(_DWORD *)(v13 + 140) & 0xFFFFFFFE;
        v21 = *((_QWORD *)v6 + 16);
        if ( !v21 )
        {
          goto LABEL_36;
        }
        *(_DWORD *)(v13 + 64) = v17 + *(_DWORD *)(v21 + 32);
        *(_DWORD *)(v13 + 68) = v18 + *(_DWORD *)(*((_QWORD *)v6 + 16) + 36LL);
        v22 = *((_QWORD *)v6 + 30);
        if ( v22 )
        {
          LOBYTE(v12) = 5;
          v23 = HmgReferenceCheckLock(v22, v12, 0LL);
          SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v15, a1, (struct _SURFOBJ *)(v23 + 24));
          v24 = *(_DWORD *)(v15 + 252) | 1;
          *(_DWORD *)(v15 + 252) = v24;
          *(_DWORD *)(v15 + 252) = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)((unsigned int)*v6 >> 1)) & 0x40;
          goto LABEL_36;
        }
        SpCreateSurface((__int64)v88, (__int64)a1, (unsigned int *)(*((_QWORD *)v6 + 16) + 32LL));
        v25 = v89;
        if ( v89 )
        {
          SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v15, a1, (struct _SURFOBJ *)(v89 + 24));
          v26 = *(_QWORD *)(v15 + 184);
          v85[0] = 0LL;
          SURFREFVIEW::bMap((__int64)v85, v26);
          if ( v85[0] )
          {
            v91 = 0LL;
            v27 = *((_QWORD *)v6 + 16);
            v28 = *(_QWORD *)(v15 + 184);
            v92 = *(_DWORD *)(v27 + 32);
            v29 = *(_DWORD *)(v27 + 36);
            v77 = 0LL;
            v93 = v29;
            if ( (*(_DWORD *)(v28 + 88) & 0x400) != 0 )
            {
              v30 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))a1[352];
            }
            else
            {
              v30 = EngCopyBits;
            }
            if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v80) )
            {
              v30 = RedirCopyBits;
            }
            HwndProcess = UserGetHwndProcess(*(_QWORD *)(v13 + 40));
            SURFACE::vAppContainerOwner((SURFACE *)(v28 - 24), HwndProcess);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64 *, __int64 *))v30)(
              *(_QWORD *)(v15 + 184),
              *((_QWORD *)v6 + 16),
              0LL,
              0LL,
              &v91,
              &v77);
          }
          SURFREFVIEW::bUnMap((__int64)v85);
          v25 = v89;
        }
        else
        {
          v3 = 0;
        }
        if ( v25 )
        {
          DEC_SHARE_REF_CNT();
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v88);
        if ( v3 )
        {
LABEL_36:
          memset_0(v90, 0, 0x88uLL);
          v71 = 39168;
          PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v83, (struct _EX_PUSH_LOCK *)(v13 + 88));
          UserGetMiniWinInfo(*(_QWORD *)(v13 + 40), (struct tagMINIWINDOWINFO *)v90, &v71);
          v32 = *(_QWORD *)v13;
          v33 = *(_DWORD *)(v13 + 140) & 1;
          v34 = *(_QWORD *)(v13 + 40);
          v35 = v33 | *(_DWORD *)(v15 + 252) & 0xC | (2
                                                    * (*(_DWORD *)(v15 + 252) & 1 | *(_DWORD *)(v13 + 140) & 0x40 | (4 * (*(_DWORD *)(v13 + 140) & 0xE))));
          v38 = (void *)UserReferenceDwmApiPort(v33, *(_DWORD *)(v15 + 252) & 1, v36, v37);
          if ( (int)DwmAsyncCreateSprite(v38, v32, v34, (__int128 *)(v13 + 56), v35, v90, v71) < 0 )
          {
            v3 = 0;
          }
          else
          {
            v3 = 1;
            if ( *(_QWORD *)(v15 + 184) || (unsigned int)UserIsWindowWithNoRedirectionBitmap(*((_QWORD *)v6 + 9)) )
            {
              *(_DWORD *)(v15 + 252) |= 8u;
              v40 = Gre::Base::Globals(v39);
              SFMLOGICALSURFACE::StartSfmStateTracking((SFMLOGICALSURFACE *)v15, a1, *((struct SfmState **)v40 + 809));
              SFMLOGICALSURFACE::GetRedirectionInfo(
                (SFMLOGICALSURFACE *)v15,
                (enum _HLSURF_REDIRECTIONSTYLE *)&v74,
                &v73,
                &v72,
                0LL,
                0LL);
              v41 = *(_DWORD *)(v15 + 252);
              v42 = *(_QWORD *)(v13 + 104);
              v43 = v78;
              v44 = *(_DWORD *)(v13 + 140) & 1;
              v45 = *(_DWORD *)(v13 + 140) & 0x40 | (4 * (*(_DWORD *)(v13 + 140) & 0xE));
              *(_QWORD *)(v13 + 104) = 0LL;
              v46 = *(_DWORD *)(v13 + 116);
              v47 = v41 & 1;
              v48 = *(_QWORD *)v43;
              v49 = v41 & 0xC;
              v50 = *(_QWORD *)v79;
              v51 = v44 | v49 | (2 * (v47 | v45));
              v54 = (void *)UserReferenceDwmApiPort(v47, v49, v52, v53);
              updated = DwmAsyncUpdateSprite(v54, v50, v48, v51, v81, v90, v74, v73, v72, v46 >= 1, v42);
              v56 = v78;
              v3 = updated >= 0;
              *((_DWORD *)v78 + 63) &= ~8u;
              if ( updated >= 0 )
              {
                PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v82, (struct SFMLOGICALSURFACE *)((char *)v56 + 256));
                v57 = (__int64 *)v79;
                *(_QWORD *)&v94.left = 0LL;
                v94.right = *((_DWORD *)v79 + 16) - *((_DWORD *)v79 + 14);
                v94.bottom = *((_DWORD *)v79 + 17) - *((_DWORD *)v79 + 15);
                vSpUpdateDirtyRgn(v79, v56, 0LL, &v94, &v75, 0);
                PUSHLOCKEX::~PUSHLOCKEX(&v82);
                v58 = *((_QWORD *)v56 + 23);
                if ( v58 )
                {
                  v59 = *(_QWORD *)(v58 + 8);
                }
                else
                {
                  v59 = 0LL;
                }
                v3 = bSpDwmNotifyDirty(*v57, v56, v75, v59);
              }
            }
          }
          PUSHLOCKEX::~PUSHLOCKEX(&v83);
        }
        v13 = v87;
      }
      else
      {
        v3 = 0;
      }
      v6 = (int *)*((_QWORD *)v6 + 3);
      if ( v13 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v13 + 12));
      }
      v87 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v86);
      v2 = v84;
      goto LABEL_52;
    }
    v6 = (int *)*((_QWORD *)v6 + 3);
LABEL_52:
    if ( !v3 )
    {
      v60 = Gre::Base::Globals(v7);
      v61 = 0;
      v62 = (_QWORD *)(*((_QWORD *)v60 + 38) + 80LL);
      v63 = (_QWORD *)*v62;
      if ( (_QWORD *)*v62 != v62 )
      {
        do
        {
          v64 = (unsigned __int64)(v63 - 3) & -(__int64)(v63 != 0LL);
          v63 = *(_QWORD **)(v64 + 0x18);
          GreDeleteSprite((Gre::Base *)a1, 0LL, *(_QWORD **)v64, 1);
        }
        while ( v63 != (_QWORD *)(*((_QWORD *)v60 + 38) + 80LL) );
      }
      goto LABEL_70;
    }
  }
  v61 = v3;
  if ( *((_DWORD *)a1 + 35) )
  {
    v65 = a1[19];
    if ( v65 )
    {
      do
      {
        v66 = *(_QWORD *)(v65 + 8);
        if ( *(_QWORD *)v65 && (unsigned int)UserIsWindowOnDesktopAndComposed(*(_QWORD *)v65, v2) )
        {
          GdiHintSpriteShape((HDEV)a1, *(HWND *)v65, 0LL, 0, 0);
          GdiDeleteSprite((Gre::Base *)a1, *(HWND *)v65, (_QWORD *)v65);
        }
        v65 = v66;
      }
      while ( v66 );
    }
  }
  else
  {
    v67 = a1[11];
    if ( v67 )
    {
      do
      {
        v68 = *(_QWORD *)(v67 + 72);
        v69 = *(_QWORD *)(v67 + 24);
        if ( v68 && (unsigned int)UserIsWindowOnDesktopAndComposed(v68, v2) )
        {
          if ( *(_QWORD *)(v67 + 240) )
          {
            GdiHintSpriteShape((HDEV)a1, *(HWND *)(v67 + 72), 0LL, 0, 0);
          }
          GdiDeleteSprite((Gre::Base *)a1, *(HWND *)(v67 + 72), (_QWORD *)v67);
        }
        v67 = v69;
      }
      while ( v69 );
    }
  }
LABEL_70:
  LEAVE_GRE_DWM_CRIT(a1, v76);
  return v61;
}
