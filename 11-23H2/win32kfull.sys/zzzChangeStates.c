/*
 * XREFs of ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?ValidateWindowPos@@YAHPEAUtagCVR@@PEAUtagWND@@@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     ComposeWindowIfNeeded
 *     CreateSpb
 *     DecomposeWindowIfNeeded
 *     DeleteOrSetRedirectionBitmap
 *     GetNewMonitor
 *     GreClientRgnUpdated
 *     HMValidateHandleNoSecure
 *     IntersectRect
 *     InvalidateGDIWindows
 *     IsSmallerThanScreen
 *     LinkWindow
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     OffsetChildren
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PostShellHookMessagesEx
 *     PWInsertAfter
 *     RecreateRedirectionBitmap
 *     SelectWindowRgn
 *     SetOldRedirectionBitmap
 *     SetOrClrWF
 *     SetRedrawProp
 *     SetVisible
 *     UnlinkWindow
 *     UpdateMonitorForWindowAndChildren
 *     UpdateSprite
 *     WindowRedirectionBitmapMatchesMonitorAdapter
 *     xxxInternalInvalidate
 *     xxxWindowEvent
 *     zzzCalcStartCursorHide
 */

__int64 __fastcall zzzChangeStates(struct tagWND *a1, struct tagSMWP *a2)
{
  int v2; // r15d
  unsigned int v3; // edi
  int v4; // r13d
  struct tagWND *v6; // r12
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 *v10; // rsi
  __int64 v11; // rcx
  int v12; // ebx
  int i; // eax
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 *v17; // r15
  unsigned __int64 v18; // rcx
  int v19; // ecx
  unsigned int v20; // r14d
  int v21; // edx
  BOOL v22; // eax
  RECT *v23; // rdx
  __int64 *NewMonitor; // rbx
  __int64 v25; // r9
  __int16 v26; // cx
  __int64 *v27; // r8
  _DWORD *v28; // r8
  int v29; // eax
  __int64 v30; // rcx
  int v31; // edx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v35; // rcx
  _DWORD *v36; // r14
  __int64 v37; // rcx
  int v38; // r8d
  int v39; // r9d
  struct tagWND *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  LONG top; // r10d
  LONG left; // r11d
  _DWORD *v45; // rdx
  int v46; // r12d
  int v47; // ecx
  unsigned int v48; // r12d
  int v49; // r13d
  unsigned int v50; // r13d
  __int64 v51; // rax
  int v52; // ecx
  __int64 v53; // rax
  int v54; // ecx
  struct tagWND *v55; // rbx
  struct tagPOINT **v56; // r14
  __int64 v57; // rcx
  tagRECT v58; // xmm0
  __int64 v59; // rcx
  int v60; // eax
  struct tagWND *v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  struct tagPOINT *v64; // rdx
  __int64 v65; // rcx
  int v66; // ebx
  __int64 v67; // rcx
  unsigned __int64 v68; // rcx
  int v69; // ebx
  int v70; // eax
  struct tagPOINT *v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  unsigned __int64 v74; // rax
  struct tagWND *v75; // rax
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rcx
  int v79; // eax
  int v80; // edx
  int v81; // ebx
  bool v82; // al
  __int64 v83; // r14
  __int64 v84; // rcx
  BOOL v85; // r9d
  int v86; // edx
  int v87; // eax
  BOOL v88; // ecx
  int v89; // ecx
  int v90; // edx
  int v91; // ebx
  LONG v92; // ecx
  LONG v93; // r12d
  LONG v94; // r13d
  LONG v95; // ecx
  struct tagPOINT *v96; // rcx
  char v97; // bl
  __int64 v98; // r8
  struct tagPOINT *v99; // rdx
  __int64 v100; // rax
  __int64 j; // rbx
  char v102; // bl
  int v103; // r8d
  LONG v104; // edx
  int v105; // eax
  __int64 v106; // rbx
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 DesktopWindow; // rax
  __int64 v110; // rdx
  int v111; // r8d
  int v112; // r9d
  unsigned __int64 v113; // rbx
  __int64 v114; // rdx
  BOOL v115; // r8d
  __int16 v116; // dx
  int v117; // [rsp+60h] [rbp-A0h]
  unsigned int updated; // [rsp+64h] [rbp-9Ch]
  _BYTE v119[4]; // [rsp+68h] [rbp-98h] BYREF
  int v120; // [rsp+6Ch] [rbp-94h]
  int v121; // [rsp+70h] [rbp-90h]
  struct tagWND *v122; // [rsp+78h] [rbp-88h]
  int v123; // [rsp+80h] [rbp-80h]
  int v124; // [rsp+84h] [rbp-7Ch]
  __int64 v125; // [rsp+88h] [rbp-78h] BYREF
  __int64 v126; // [rsp+90h] [rbp-70h]
  struct tagSMWP *v127; // [rsp+98h] [rbp-68h]
  struct tagSIZE v128; // [rsp+A0h] [rbp-60h] BYREF
  struct tagPOINT v129; // [rsp+A8h] [rbp-58h] BYREF
  RECT rcSrc2; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v131; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v132; // [rsp+D0h] [rbp-30h]
  __int128 v133; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v134; // [rsp+E8h] [rbp-18h]
  tagRECT v135; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT rcDst; // [rsp+100h] [rbp+0h] BYREF
  RECT v137; // [rsp+110h] [rbp+10h] BYREF

  v2 = 0;
  v127 = a2;
  updated = 0;
  v134 = 0LL;
  v132 = 0LL;
  v3 = 0;
  v124 = 0;
  v133 = 0LL;
  v4 = 0;
  v117 = 0;
  v131 = 0LL;
  v122 = a1;
  v6 = a1;
  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  ThreadLockAlways((__int64)v6, (__int64)&v131);
  v10 = (__int64 *)*((_QWORD *)a2 + 5);
  v11 = 1LL;
  v12 = *((_DWORD *)a2 + 7) - 1;
  v120 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_44;
  }
  for ( i = v12; i >= 0; v120 = i )
  {
    v14 = *v10;
    v121 = 0;
    v123 = 0;
    v125 = 0LL;
    v135 = 0LL;
    if ( !v14 )
    {
      goto LABEL_40;
    }
    v15 = 0LL;
    PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    v8 = (unsigned __int16)v14;
    if ( (unsigned __int64)(unsigned __int16)v14 >= *(_QWORD *)(gpsi + 8LL) )
    {
      goto LABEL_192;
    }
    v16 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v14;
    v17 = (__int64 *)HMPkheFromPhe(v16);
    LOWORD(v14) = WORD1(v14) & 0x7FFF;
    if ( (WORD1(v14) & 0x7FFF) != *(_WORD *)(v16 + 26)
      && (_WORD)v14 != 0x7FFF
      && ((_WORD)v14 || !PsGetCurrentProcessWow64Process()) )
    {
      v2 = 0;
LABEL_192:
      *((_DWORD *)v10 + 8) = 6159;
      *v10 = 0LL;
      goto LABEL_13;
    }
    if ( (*(_BYTE *)(v16 + 25) & 1) != 0 || *(_BYTE *)(v16 + 24) != 1 )
    {
      v2 = 0;
      goto LABEL_192;
    }
    v15 = *v17;
    v2 = 0;
    if ( !v15 )
    {
      goto LABEL_192;
    }
    v18 = v10[1];
    if ( v18 >= 2 && v18 != -2LL && v18 != -1LL && !HMValidateHandleNoSecure(v18, 1) )
    {
      goto LABEL_192;
    }
LABEL_13:
    v19 = v10[4] & 0x18E7;
    if ( v19 != 6151 )
    {
      if ( v19 == 6147
        && (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 19LL) & 4) == 0
        && (unsigned int)ValidateZorder((struct tagCVR *)v10) )
      {
        *((_DWORD *)v10 + 8) |= 0xCu;
        v77 = v10[12];
        if ( v77 )
        {
          GreDeleteObject(v77);
          v10[12] = 0LL;
        }
        goto LABEL_39;
      }
      if ( (v10[4] & 0x1803) == 0x1803 )
      {
        goto LABEL_16;
      }
      v35 = *(_QWORD *)(v15 + 40);
      if ( (*(_BYTE *)(v35 + 27) & 0x20) == 0 && (*(_BYTE *)(v35 + 26) & 8) == 0
        || (v90 = *(_DWORD *)(v35 + 100) - *(_DWORD *)(v35 + 92),
            LODWORD(v126) = *(_DWORD *)(v35 + 96) - *(_DWORD *)(v35 + 88),
            HIDWORD(v126) = v90,
            (_DWORD)v126 == *((_DWORD *)v10 + 6))
        && v90 == *((_DWORD *)v10 + 7) )
      {
        v126 = v125;
      }
      else
      {
        v121 = 1;
      }
      v36 = (_DWORD *)v10 + 5;
      if ( *(_DWORD *)(v35 + 88) != *((_DWORD *)v10 + 4) || *(_DWORD *)(v35 + 92) != *v36 )
      {
        v123 = 1;
      }
      v135 = *(tagRECT *)(*((_QWORD *)v6 + 5) + 104LL);
      if ( IsChildWindowDpiBoundary((const struct tagWND *)v15) )
      {
        v113 = 0LL;
        if ( (*((_DWORD *)v10 + 39) & 0x100) == 0 )
        {
          v113 = v15 + 224;
          *(_DWORD *)(v15 + 228) = 0;
          *(_DWORD *)(v15 + 224) = 0;
        }
        LogicalToPhysicalInPlaceRectWithSubpixel(v6, &v135.left, v113);
        PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v15, &v135.left, v113);
        v117 = 1;
      }
      v37 = *(_QWORD *)(v15 + 40);
      v38 = *(_DWORD *)(v37 + 88);
      v39 = *(_DWORD *)(v37 + 92);
      *(_DWORD *)(v37 + 88) = *((_DWORD *)v10 + 4);
      *(_DWORD *)(*(_QWORD *)(v15 + 40) + 92LL) = *v36;
      v40 = 0LL;
      v41 = *(_QWORD *)(v15 + 24);
      if ( v41 )
      {
        v42 = *(_QWORD *)(v41 + 8);
        if ( v42 )
        {
          v40 = *(struct tagWND **)(v42 + 24);
        }
      }
      top = v135.top;
      left = v135.left;
      if ( v6 != v40 )
      {
        *(_DWORD *)(*(_QWORD *)(v15 + 40) + 88LL) += v135.left;
        *(_DWORD *)(*(_QWORD *)(v15 + 40) + 92LL) += top;
      }
      v45 = *(_DWORD **)(v15 + 40);
      v46 = v45[22];
      v47 = *((_DWORD *)v10 + 6) + v46;
      v48 = v46 - v38;
      v49 = v45[23];
      v45[24] = v47;
      v50 = v49 - v39;
      *(_DWORD *)(*(_QWORD *)(v15 + 40) + 100LL) = *((_DWORD *)v10 + 7) + *(_DWORD *)(*(_QWORD *)(v15 + 40) + 92LL);
      v51 = *(_QWORD *)(v15 + 40);
      v52 = *(_DWORD *)(v51 + 88);
      if ( *(_DWORD *)(v51 + 96) < v52 )
      {
        *(_DWORD *)(v51 + 96) = v52;
      }
      v53 = *(_QWORD *)(v15 + 40);
      v54 = *(_DWORD *)(v53 + 92);
      if ( *(_DWORD *)(v53 + 100) < v54 )
      {
        *(_DWORD *)(v53 + 100) = v54;
      }
      if ( v15 == *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 304LL) )
      {
        DesktopWindow = GetDesktopWindow(v15);
        v55 = v122;
        if ( v122 != (struct tagWND *)DesktopWindow )
        {
          v111 -= left;
          v112 -= top;
        }
        if ( v111 | v112 )
        {
          *(_DWORD *)(v110 + 324) += v111;
          *(_DWORD *)(v110 + 328) += v112;
        }
      }
      else
      {
        v55 = v122;
      }
      v56 = (struct tagPOINT **)(v15 + 40);
      v57 = *(_QWORD *)(v15 + 40);
      v58 = *(tagRECT *)(v57 + 104);
      *(_DWORD *)(v57 + 104) = *((_DWORD *)v10 + 10);
      v59 = *(_QWORD *)(v15 + 40);
      v60 = *((_DWORD *)v10 + 11);
      v135 = v58;
      *(_DWORD *)(v59 + 108) = v60;
      v61 = 0LL;
      v62 = *(_QWORD *)(v15 + 24);
      if ( v62 )
      {
        v63 = *(_QWORD *)(v62 + 8);
        if ( v63 )
        {
          v61 = *(struct tagWND **)(v63 + 24);
        }
      }
      if ( v55 != v61 )
      {
        (*v56)[13].x += left;
        (*v56)[13].y += top;
      }
      (*v56)[14].x = *((_DWORD *)v10 + 12) + (*v56)[13].x;
      (*v56)[14].y = *((_DWORD *)v10 + 13) + (*v56)[13].y;
      v64 = *v56;
      v65 = *(_QWORD *)&v135.left - *(_QWORD *)&(*v56)[13];
      if ( *(_QWORD *)&v135.left == *(_QWORD *)&(*v56)[13] )
      {
        v65 = *(_QWORD *)&v135.right - *(_QWORD *)&v64[14];
      }
      LOBYTE(v2) = v65 == 0;
      v66 = v10[4] & 8;
      if ( (v64[2].y & 0x800) == 0 )
      {
LABEL_70:
        if ( v121 )
        {
          *((_DWORD *)v10 + 39) |= 1u;
          v96 = *v56;
          if ( ((*v56)[3].x & 0x20000000) != 0 && (v97 = BYTE2(v96[3].x), (v97 & 0x20) == 0) )
          {
            v102 = v97 & 8;
            v103 = v96[11].y - *((_DWORD *)v10 + 21);
            v104 = v96[11].x - *((_DWORD *)v10 + 20);
            v125 = 0LL;
            v105 = RecreateRedirectionBitmap(
                     (void **)v15,
                     v104,
                     v103,
                     0,
                     0,
                     (HBRUSH *)((unsigned __int64)&v125 & -(__int64)(v102 != 0)));
            updated = v105;
            if ( v102 && v105 >= 0 )
            {
              v106 = v125;
              if ( v125 )
              {
                if ( (unsigned int)SetOldRedirectionBitmap(v15, v125) )
                {
                  v106 = 0LL;
                }
              }
              else
              {
                AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v119);
                xxxInternalInvalidate((struct tagWND *)v15, (HRGN)1, 0x401u);
                AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v119);
              }
            }
            else
            {
              v106 = v125;
            }
            if ( v106 )
            {
              DeleteOrSetRedirectionBitmap(v15, v106, 1);
            }
          }
          else if ( (unsigned int)IsWindowDesktopComposed(v15) )
          {
            v99 = *v56;
            v128.cx = v99[12].x - v99[11].x;
            v128.cy = v99[12].y - v99[11].y;
            updated = UpdateSprite(
                        *(HDEV *)(gpDispInfo + 40LL),
                        (struct tagWND *)v15,
                        v98,
                        0LL,
                        0LL,
                        &v128,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0,
                        0LL);
          }
        }
        if ( (v48 || v50) && ((*v56)[2].y & 0x800) == 0 )
        {
          v67 = (__int64)(*v56)[21];
          if ( v67 )
          {
            GreOffsetRgn(v67, v48, v50);
          }
        }
        if ( v10[9] || v117 )
        {
          v68 = (unsigned __int64)(*v56)[17];
          if ( v68 > 1 )
          {
            GreOffsetRgn(v68, *((unsigned int *)v10 + 18), *((unsigned int *)v10 + 19));
          }
          OffsetChildren((struct tagWND *)v15, *((_DWORD *)v10 + 18), *((_DWORD *)v10 + 19), 0LL);
        }
        if ( v123 || !v2 || v48 || v50 )
        {
          v69 = 0;
          v129 = (*v56)[11];
          rcDst = 0LL;
          if ( v123 )
          {
            v70 = *(_DWORD *)(v15 + 320);
            if ( (v70 & 0x400) != 0 )
            {
              v108 = *(_QWORD *)v15;
              *(_DWORD *)(v15 + 320) = v70 & 0xFFFFFBFF;
              PostShellHookMessagesEx(0x36u, v108, 0LL);
            }
            v71 = *v56;
            if ( ((*v56)[3].x & 0x80000) != 0 )
            {
              v91 = v121;
              if ( v121 )
              {
                v92 = v71[12].x - v71[11].x;
                v93 = -v48;
                v94 = -v50;
                *(_QWORD *)&rcSrc2.left = 0LL;
                rcSrc2.right = v92;
                v95 = v71[12].y - v71[11].y;
                rcDst.right = v93 + v126;
                rcSrc2.bottom = v95;
                rcDst.bottom = v94 + HIDWORD(v126);
                rcDst.left = v93;
                rcDst.top = v94;
                IntersectRect(&rcDst, &rcDst, &rcSrc2);
              }
              if ( gcountPWO )
              {
                InvalidateGDIWindows((struct tagWND *)v15);
                GreClientRgnUpdated((Gre::Base *)1);
              }
              if ( !v91 || (v69 = 1, (unsigned int)IsWindowDesktopComposed(v15)) )
              {
                v69 = 0;
              }
            }
          }
          if ( ((*v56)[3].x & 0x80000) != 0 )
          {
            updated = UpdateSprite(
                        *(HDEV *)(gpDispInfo + 40LL),
                        (struct tagWND *)v15,
                        gpDispInfo,
                        0LL,
                        &v129,
                        0LL,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0,
                        (struct tagRECT *)((unsigned __int64)&rcDst & -(__int64)(v69 != 0)));
          }
          if ( v123 )
          {
            goto LABEL_91;
          }
        }
        if ( v121 )
        {
LABEL_91:
          v72 = *(_QWORD *)(v15 + 40);
          if ( (*(_BYTE *)(v72 + 27) & 0x20) != 0 && (*(_BYTE *)(v72 + 26) & 0x20) == 0 )
          {
            v73 = *(_QWORD *)(gptiCurrent + 680LL);
            if ( (!v73 || (*(_DWORD *)(v73 + 200) & 0x80000) == 0)
              && !(unsigned int)WindowRedirectionBitmapMatchesMonitorAdapter((Gre::Base **)v15) )
            {
              *(_DWORD *)(v15 + 320) &= ~0x20000u;
              RecreateRedirectionBitmap((void **)v15, 0, 0, 0, 0, 0LL);
            }
          }
        }
        v6 = v122;
        v4 = v117;
LABEL_16:
        v20 = updated;
        if ( (v10[4] & 4) == 0 )
        {
          v74 = v10[1];
          if ( v74 >= 2 && (v74 == 0xFFFF || v74 >= 0xFFFFFFFFFFFFFFFDuLL)
            || (v117 = v4, !(unsigned int)ValidateWindowPos((struct tagCVR *)v10, v6)) )
          {
            *((_DWORD *)v10 + 8) |= 4u;
            SetOrClrWF(0, (struct tagWND *)v15, 0x304u, 1);
            v20 = updated;
          }
          else
          {
            UnlinkWindow(v15, (__int64 *)v6);
            v75 = (struct tagWND *)PWInsertAfter(v10[1]);
            LinkWindow((struct tagWND *)v15, v75, (__int64 *)v6);
            v76 = *(_QWORD *)(v15 + 40);
            ++v124;
            if ( (*(_BYTE *)(v76 + 19) & 4) != 0 )
            {
              SetOrClrWF(0, (struct tagWND *)v15, 0x304u, 1);
              *(_BYTE *)(*(_QWORD *)(v15 + 40) + 24LL) ^= 8u;
            }
            v117 = v4;
          }
        }
        v21 = *((_DWORD *)v10 + 39);
        if ( (v21 & 0x20) != 0 && (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 31LL) & 0x20) == 0 )
        {
          v135 = 0LL;
          if ( (v21 & 0x80u) != 0 )
          {
            v135 = *(tagRECT *)(v10 + 17);
          }
          v22 = v135.left >= v135.right || v135.top >= v135.bottom;
          v23 = &v135;
          if ( v22 )
          {
            v23 = 0LL;
          }
          NewMonitor = (__int64 *)GetNewMonitor((struct tagWND *)v15, v23, v10 + 17);
          if ( NewMonitor )
          {
            if ( (__int64 *)ValidateHmonitor(v10[16]) != NewMonitor )
            {
              goto LABEL_215;
            }
            v25 = *(_QWORD *)(v15 + 40);
            v26 = *(_WORD *)(v25 + 286);
            if ( v26 )
            {
              v27 = NewMonitor + 5;
              if ( *(_WORD *)(NewMonitor[5] + 60) != v26
                && (*(_DWORD *)(v25 + 288) & 0xF) == 2
                && (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 656LL) & 0x2000000) == 0
                && IsTopLevelWindow(v15) )
              {
                goto LABEL_215;
              }
            }
            else
            {
              v27 = NewMonitor + 5;
            }
            if ( (*(_BYTE *)(v25 + 288) & 0xF) == 3 )
            {
              v116 = *(_WORD *)(*v27 + 84);
              if ( v116 != ((*(_DWORD *)(v25 + 288) >> 8) & 0x1FF) && v116 != *(_WORD *)(v15 + 304) )
              {
LABEL_215:
                *((_DWORD *)v10 + 39) ^= (*((_DWORD *)v10 + 39) ^ ((unsigned int)UpdateMonitorForWindowAndChildren(
                                                                                   (struct tagWND **)v15,
                                                                                   NewMonitor,
                                                                                   (struct tagBWL **)v10 + 20,
                                                                                   0) << 6)) & 0x40;
              }
            }
          }
        }
        ThreadLockAlways(v15, (__int64)&v133);
        v29 = *((_DWORD *)v10 + 8);
        if ( (v29 & 0x40) == 0 )
        {
          if ( (v29 & 0x80u) != 0 )
          {
            v88 = IsTrayWindow((struct tagWND *)v15, 1);
            v2 = 0;
            if ( (v10[4] & 0x1F) != 0x1F && v88 && (*(_WORD *)(*(_QWORD *)(v15 + 40) + 42LL) & 0x2FFF) != 0x2AA )
            {
              updated = v20;
              v117 = v4;
              *((_DWORD *)v127 + 6) |= 1u;
              *((_DWORD *)v10 + 8) |= 0x20000000u;
            }
            SetRedrawProp(v15, 0);
            if ( (unsigned int)SetVisible((struct tagWND *)v15, 0xAu) )
            {
              DecomposeWindowIfNeeded((struct tagWND *)v15);
            }
            v89 = 3;
            if ( !gdwDeferWinEvent )
            {
              v89 = 1;
            }
            xxxWindowEvent(0x8003u, (struct tagWND *)v15, 0, 0, v89);
          }
          else
          {
            v2 = 0;
          }
LABEL_33:
          v30 = *(_QWORD *)(v15 + 40);
          if ( (*(_BYTE *)(v30 + 31) & 0x10) != 0 )
          {
            v31 = *((_DWORD *)v10 + 8);
            if ( (v31 & 0x8000) != 0 || (*(_BYTE *)(v30 + 21) & 1) == 0 && (v31 & 8) != 0 )
            {
              SetOrClrWF(1, (struct tagWND *)v15, 0x108u, 1);
            }
          }
          v32 = v10[14];
          if ( v32 )
          {
            SelectWindowRgn((struct tagWND *)v15, v32, ((*((_DWORD *)v10 + 8) >> 3) & 1) == 0);
          }
          ThreadUnlock1(v30, v32, v28);
          v6 = v122;
          goto LABEL_39;
        }
        v78 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 432LL);
        if ( (*(_DWORD *)(v78 + 12) & 0x40) != 0 )
        {
          zzzCalcStartCursorHide(v78, 5000);
        }
        SetRedrawProp(v15, 0);
        v79 = SetVisible((struct tagWND *)v15, 9u);
        v80 = 3;
        v81 = v79;
        if ( !gdwDeferWinEvent )
        {
          v80 = 1;
        }
        xxxWindowEvent(0x8002u, (struct tagWND *)v15, 0, 0, v80);
        if ( v81 )
        {
          *((_DWORD *)v10 + 39) |= 2u;
          if ( (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 26LL) & 8) == 0 )
          {
            updated = ComposeWindowIfNeeded((struct tagWND *)v15, 0);
          }
        }
        v82 = IsTrayWindow((struct tagWND *)v15, 1);
        v83 = v15 + 40;
        v84 = *(_QWORD *)(v15 + 40);
        v28 = (_DWORD *)((char *)v127 + 24);
        v85 = v82;
        if ( (*(_WORD *)(v84 + 42) & 0x2FFF) == 0x2AA )
        {
          if ( (*(_BYTE *)(v84 + 16) & 0x40) != 0 )
          {
            *v28 |= 1u;
            v86 = *((_DWORD *)v10 + 8) | 0x40000000;
            *((_DWORD *)v10 + 8) = v86;
          }
          else
          {
            v86 = *((_DWORD *)v10 + 8);
          }
          v87 = v86;
          v117 = v4;
        }
        else
        {
          if ( (*(_BYTE *)(v84 + 16) & 0x40) != 0 )
          {
            *v28 |= 1u;
            v86 = *((_DWORD *)v10 + 8) | 0x40000000;
            *((_DWORD *)v10 + 8) = v86;
          }
          else
          {
            v86 = *((_DWORD *)v10 + 8);
          }
          v87 = v86;
          if ( !v85 && !*(_QWORD *)(v15 + 120) )
          {
            goto LABEL_122;
          }
          *v28 |= 1u;
          v86 = *((_DWORD *)v10 + 8) | 0x10000000;
          v117 = v4;
          *((_DWORD *)v10 + 8) = v86;
          v87 = v86;
          if ( !v85 )
          {
            *((_DWORD *)v10 + 39) |= 8u;
LABEL_122:
            v117 = v4;
            v2 = 0;
LABEL_152:
            if ( !*(_QWORD *)(v15 + 120) )
            {
              LOWORD(v86) = v87;
              if ( (v87 & 0x40000000) != 0 )
              {
                *((_DWORD *)v10 + 39) |= 0x10u;
              }
            }
            if ( (*(_BYTE *)(*(_QWORD *)v83 + 20LL) & 0x40) != 0 )
            {
              *v28 |= 1u;
              *((_DWORD *)v10 + 8) |= 0x80000000;
              v86 = *((_DWORD *)v10 + 8);
            }
LABEL_157:
            if ( (v86 & 0x4008) != 8
              && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v15 + 136) + 8LL) + 9LL) & 8) != 0
              && *(_QWORD *)(v15 + 24) == grpdeskRitInput )
            {
              v100 = *(_QWORD *)(v15 + 104);
              v135 = 0LL;
              for ( j = *(_QWORD *)(v100 + 112); j; j = *(_QWORD *)(j + 88) )
              {
                if ( j == v15 )
                {
                  CreateSpb((struct tagWND *)v15, 0, *(HDC *)(gpDispInfo + 56LL));
                  break;
                }
                v107 = *(_QWORD *)(j + 40);
                if ( (*(_BYTE *)(v107 + 31) & 0x10) != 0 )
                {
                  v137 = *(RECT *)(v107 + 88);
                  TransformRectBetweenCoordinateSpaces((__int64)&v137, (__int64)&v137, v15, j);
                  if ( IntersectRect(&v135, (const RECT *)(*(_QWORD *)v83 + 88LL), &v137) )
                  {
                    break;
                  }
                }
              }
              v4 = v117;
            }
            else
            {
              v4 = v117;
            }
            goto LABEL_33;
          }
        }
        v2 = 0;
        if ( v85 )
        {
          goto LABEL_157;
        }
        goto LABEL_152;
      }
      if ( *(_DWORD *)*gpDispInfo <= 1u || IsSmallerThanScreen((struct tagWND *)v15) )
      {
        v115 = v66 == 0;
        v114 = 0LL;
      }
      else
      {
        if ( (*v56)[21] )
        {
          goto LABEL_70;
        }
        v114 = 2LL;
        v115 = v66 == 0;
      }
      SelectWindowRgn((struct tagWND *)v15, v114, v115);
      goto LABEL_70;
    }
    *((_DWORD *)v10 + 8) |= 8u;
LABEL_39:
    i = v120;
    v11 = 1LL;
LABEL_40:
    v10 += 21;
    --i;
  }
  if ( v124 )
  {
    xxxWindowEvent(0x8004u, v6, -4, 0, gdwDeferWinEvent != 0 ? 2 : 0);
  }
  v3 = updated;
LABEL_44:
  ThreadUnlock1(v11, v8, v9);
  v33 = PsGetCurrentThreadWin32Thread();
  --*(_DWORD *)(v33 + 48);
  return v3;
}
