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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 *v14; // rsi
  __int64 v15; // rcx
  int v16; // ebx
  int i; // eax
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r14
  __int64 *v21; // r15
  unsigned __int64 v22; // rcx
  int v23; // ecx
  unsigned int v24; // r14d
  int v25; // edx
  BOOL v26; // eax
  RECT *v27; // rdx
  __int64 *NewMonitor; // rbx
  __int64 v29; // r9
  __int16 v30; // cx
  __int64 *v31; // r8
  _DWORD *v32; // r8
  int v33; // eax
  __int64 v34; // rcx
  int v35; // edx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v43; // rcx
  _DWORD *v44; // r14
  __int64 v45; // rcx
  int v46; // r8d
  int v47; // r9d
  struct tagWND *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  LONG top; // r10d
  LONG left; // r11d
  _DWORD *v53; // rdx
  int v54; // r12d
  int v55; // ecx
  unsigned int v56; // r12d
  int v57; // r13d
  unsigned int v58; // r13d
  __int64 v59; // rax
  int v60; // ecx
  __int64 v61; // rax
  int v62; // ecx
  struct tagWND *v63; // rbx
  struct tagPOINT **v64; // r14
  __int64 v65; // rcx
  tagRECT v66; // xmm0
  __int64 v67; // rcx
  int v68; // eax
  struct tagWND *v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rax
  struct tagPOINT *v72; // rdx
  __int64 v73; // rcx
  int v74; // ebx
  __int64 v75; // rcx
  unsigned __int64 v76; // rcx
  int v77; // ebx
  int v78; // eax
  struct tagPOINT *v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  unsigned __int64 v82; // rax
  struct tagWND *v83; // rax
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rcx
  int v87; // eax
  int v88; // edx
  int v89; // ebx
  bool v90; // al
  __int64 v91; // r14
  __int64 v92; // rcx
  BOOL v93; // r9d
  int v94; // edx
  int v95; // eax
  BOOL v96; // ecx
  int v97; // ecx
  int v98; // edx
  int v99; // ebx
  LONG v100; // ecx
  LONG v101; // r12d
  LONG v102; // r13d
  LONG v103; // ecx
  struct tagPOINT *v104; // rcx
  char v105; // bl
  __int64 v106; // r8
  struct tagPOINT *v107; // rdx
  __int64 v108; // rax
  __int64 j; // rbx
  char v110; // bl
  int v111; // r8d
  LONG v112; // edx
  int v113; // eax
  __int64 v114; // rbx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 DesktopWindow; // rax
  __int64 v118; // rdx
  int v119; // r8d
  int v120; // r9d
  unsigned __int64 v121; // rbx
  __int64 v122; // rdx
  _BOOL8 v123; // r8
  __int16 v124; // dx
  int v125; // [rsp+60h] [rbp-A0h]
  unsigned int updated; // [rsp+64h] [rbp-9Ch]
  _BYTE v127[4]; // [rsp+68h] [rbp-98h] BYREF
  int v128; // [rsp+6Ch] [rbp-94h]
  int v129; // [rsp+70h] [rbp-90h]
  struct tagWND *v130; // [rsp+78h] [rbp-88h]
  int v131; // [rsp+80h] [rbp-80h]
  int v132; // [rsp+84h] [rbp-7Ch]
  __int64 v133; // [rsp+88h] [rbp-78h] BYREF
  __int64 v134; // [rsp+90h] [rbp-70h]
  struct tagSMWP *v135; // [rsp+98h] [rbp-68h]
  struct tagSIZE v136; // [rsp+A0h] [rbp-60h] BYREF
  struct tagPOINT v137; // [rsp+A8h] [rbp-58h] BYREF
  RECT rcSrc2; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v139; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v140; // [rsp+D0h] [rbp-30h]
  __int128 v141; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v142; // [rsp+E8h] [rbp-18h]
  tagRECT v143; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT rcDst; // [rsp+100h] [rbp+0h] BYREF
  RECT v145; // [rsp+110h] [rbp+10h] BYREF

  v2 = 0;
  v135 = a2;
  updated = 0;
  v142 = 0LL;
  v140 = 0LL;
  v3 = 0;
  v132 = 0;
  v141 = 0LL;
  v4 = 0;
  v125 = 0;
  v139 = 0LL;
  v130 = a1;
  v6 = a1;
  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v8, v7, v9, v10);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  ThreadLockAlways((__int64)v6, (__int64)&v139);
  v14 = (__int64 *)*((_QWORD *)a2 + 5);
  v15 = 1LL;
  v16 = *((_DWORD *)a2 + 7) - 1;
  v128 = v16;
  if ( v16 < 0 )
  {
    goto LABEL_44;
  }
  for ( i = v16; i >= 0; v128 = i )
  {
    v18 = *v14;
    v129 = 0;
    v131 = 0;
    v133 = 0LL;
    v143 = 0LL;
    if ( !v18 )
    {
      goto LABEL_40;
    }
    v19 = 0LL;
    PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    v12 = (unsigned __int16)v18;
    if ( (unsigned __int64)(unsigned __int16)v18 >= *(_QWORD *)(gpsi + 8LL) )
    {
      goto LABEL_192;
    }
    v20 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v18;
    v21 = (__int64 *)HMPkheFromPhe(v20);
    LOWORD(v18) = WORD1(v18) & 0x7FFF;
    if ( (WORD1(v18) & 0x7FFF) != *(_WORD *)(v20 + 26)
      && (_WORD)v18 != 0x7FFF
      && ((_WORD)v18 || !PsGetCurrentProcessWow64Process()) )
    {
      v2 = 0;
LABEL_192:
      *((_DWORD *)v14 + 8) = 6159;
      *v14 = 0LL;
      goto LABEL_13;
    }
    if ( (*(_BYTE *)(v20 + 25) & 1) != 0 || *(_BYTE *)(v20 + 24) != 1 )
    {
      v2 = 0;
      goto LABEL_192;
    }
    v19 = *v21;
    v2 = 0;
    if ( !v19 )
    {
      goto LABEL_192;
    }
    v22 = v14[1];
    if ( v22 >= 2 && v22 != -2LL && v22 != -1LL && !HMValidateHandleNoSecure(v22, 1) )
    {
      goto LABEL_192;
    }
LABEL_13:
    v23 = v14[4] & 0x18E7;
    if ( v23 != 6151 )
    {
      if ( v23 == 6147
        && (*(_BYTE *)(*(_QWORD *)(v19 + 40) + 19LL) & 4) == 0
        && (unsigned int)ValidateZorder((struct tagCVR *)v14) )
      {
        *((_DWORD *)v14 + 8) |= 0xCu;
        v85 = v14[12];
        if ( v85 )
        {
          GreDeleteObject(v85);
          v14[12] = 0LL;
        }
        goto LABEL_39;
      }
      if ( (v14[4] & 0x1803) == 0x1803 )
      {
        goto LABEL_16;
      }
      v43 = *(_QWORD *)(v19 + 40);
      if ( (*(_BYTE *)(v43 + 27) & 0x20) == 0 && (*(_BYTE *)(v43 + 26) & 8) == 0
        || (v98 = *(_DWORD *)(v43 + 100) - *(_DWORD *)(v43 + 92),
            LODWORD(v134) = *(_DWORD *)(v43 + 96) - *(_DWORD *)(v43 + 88),
            HIDWORD(v134) = v98,
            (_DWORD)v134 == *((_DWORD *)v14 + 6))
        && v98 == *((_DWORD *)v14 + 7) )
      {
        v134 = v133;
      }
      else
      {
        v129 = 1;
      }
      v44 = (_DWORD *)v14 + 5;
      if ( *(_DWORD *)(v43 + 88) != *((_DWORD *)v14 + 4) || *(_DWORD *)(v43 + 92) != *v44 )
      {
        v131 = 1;
      }
      v143 = *(tagRECT *)(*((_QWORD *)v6 + 5) + 104LL);
      if ( IsChildWindowDpiBoundary((const struct tagWND *)v19) )
      {
        v121 = 0LL;
        if ( (*((_DWORD *)v14 + 39) & 0x100) == 0 )
        {
          v121 = v19 + 224;
          *(_DWORD *)(v19 + 228) = 0;
          *(_DWORD *)(v19 + 224) = 0;
        }
        LogicalToPhysicalInPlaceRectWithSubpixel(v6, &v143.left, v121);
        PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v19, &v143.left, v121);
        v125 = 1;
      }
      v45 = *(_QWORD *)(v19 + 40);
      v46 = *(_DWORD *)(v45 + 88);
      v47 = *(_DWORD *)(v45 + 92);
      *(_DWORD *)(v45 + 88) = *((_DWORD *)v14 + 4);
      *(_DWORD *)(*(_QWORD *)(v19 + 40) + 92LL) = *v44;
      v48 = 0LL;
      v49 = *(_QWORD *)(v19 + 24);
      if ( v49 )
      {
        v50 = *(_QWORD *)(v49 + 8);
        if ( v50 )
        {
          v48 = *(struct tagWND **)(v50 + 24);
        }
      }
      top = v143.top;
      left = v143.left;
      if ( v6 != v48 )
      {
        *(_DWORD *)(*(_QWORD *)(v19 + 40) + 88LL) += v143.left;
        *(_DWORD *)(*(_QWORD *)(v19 + 40) + 92LL) += top;
      }
      v53 = *(_DWORD **)(v19 + 40);
      v54 = v53[22];
      v55 = *((_DWORD *)v14 + 6) + v54;
      v56 = v54 - v46;
      v57 = v53[23];
      v53[24] = v55;
      v58 = v57 - v47;
      *(_DWORD *)(*(_QWORD *)(v19 + 40) + 100LL) = *((_DWORD *)v14 + 7) + *(_DWORD *)(*(_QWORD *)(v19 + 40) + 92LL);
      v59 = *(_QWORD *)(v19 + 40);
      v60 = *(_DWORD *)(v59 + 88);
      if ( *(_DWORD *)(v59 + 96) < v60 )
      {
        *(_DWORD *)(v59 + 96) = v60;
      }
      v61 = *(_QWORD *)(v19 + 40);
      v62 = *(_DWORD *)(v61 + 92);
      if ( *(_DWORD *)(v61 + 100) < v62 )
      {
        *(_DWORD *)(v61 + 100) = v62;
      }
      if ( v19 == *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 304LL) )
      {
        DesktopWindow = GetDesktopWindow(v19);
        v63 = v130;
        if ( v130 != (struct tagWND *)DesktopWindow )
        {
          v119 -= left;
          v120 -= top;
        }
        if ( v119 | v120 )
        {
          *(_DWORD *)(v118 + 324) += v119;
          *(_DWORD *)(v118 + 328) += v120;
        }
      }
      else
      {
        v63 = v130;
      }
      v64 = (struct tagPOINT **)(v19 + 40);
      v65 = *(_QWORD *)(v19 + 40);
      v66 = *(tagRECT *)(v65 + 104);
      *(_DWORD *)(v65 + 104) = *((_DWORD *)v14 + 10);
      v67 = *(_QWORD *)(v19 + 40);
      v68 = *((_DWORD *)v14 + 11);
      v143 = v66;
      *(_DWORD *)(v67 + 108) = v68;
      v69 = 0LL;
      v70 = *(_QWORD *)(v19 + 24);
      if ( v70 )
      {
        v71 = *(_QWORD *)(v70 + 8);
        if ( v71 )
        {
          v69 = *(struct tagWND **)(v71 + 24);
        }
      }
      if ( v63 != v69 )
      {
        (*v64)[13].x += left;
        (*v64)[13].y += top;
      }
      (*v64)[14].x = *((_DWORD *)v14 + 12) + (*v64)[13].x;
      (*v64)[14].y = *((_DWORD *)v14 + 13) + (*v64)[13].y;
      v72 = *v64;
      v73 = *(_QWORD *)&v143.left - *(_QWORD *)&(*v64)[13];
      if ( *(_QWORD *)&v143.left == *(_QWORD *)&(*v64)[13] )
      {
        v73 = *(_QWORD *)&v143.right - *(_QWORD *)&v72[14];
      }
      LOBYTE(v2) = v73 == 0;
      v74 = v14[4] & 8;
      if ( (v72[2].y & 0x800) == 0 )
      {
LABEL_70:
        if ( v129 )
        {
          *((_DWORD *)v14 + 39) |= 1u;
          v104 = *v64;
          if ( ((*v64)[3].x & 0x20000000) != 0 && (v105 = BYTE2(v104[3].x), (v105 & 0x20) == 0) )
          {
            v110 = v105 & 8;
            v111 = v104[11].y - *((_DWORD *)v14 + 21);
            v112 = v104[11].x - *((_DWORD *)v14 + 20);
            v133 = 0LL;
            v113 = RecreateRedirectionBitmap(
                     (void **)v19,
                     v112,
                     v111,
                     0,
                     0,
                     (HBRUSH *)((unsigned __int64)&v133 & -(__int64)(v110 != 0)));
            updated = v113;
            if ( v110 && v113 >= 0 )
            {
              v114 = v133;
              if ( v133 )
              {
                if ( (unsigned int)SetOldRedirectionBitmap(v19, v133) )
                {
                  v114 = 0LL;
                }
              }
              else
              {
                AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v127);
                xxxInternalInvalidate((struct tagWND *)v19, (HRGN)1, 0x401u);
                AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v127);
              }
            }
            else
            {
              v114 = v133;
            }
            if ( v114 )
            {
              DeleteOrSetRedirectionBitmap(v19, v114, 1);
            }
          }
          else if ( (unsigned int)IsWindowDesktopComposed(v19) )
          {
            v107 = *v64;
            v136.cx = v107[12].x - v107[11].x;
            v136.cy = v107[12].y - v107[11].y;
            updated = UpdateSprite(
                        *(HDEV *)(gpDispInfo + 40LL),
                        (struct tagWND *)v19,
                        v106,
                        0LL,
                        0LL,
                        &v136,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0,
                        0LL);
          }
        }
        if ( (v56 || v58) && ((*v64)[2].y & 0x800) == 0 )
        {
          v75 = (__int64)(*v64)[21];
          if ( v75 )
          {
            GreOffsetRgn(v75, v56, v58);
          }
        }
        if ( v14[9] || v125 )
        {
          v76 = (unsigned __int64)(*v64)[17];
          if ( v76 > 1 )
          {
            GreOffsetRgn(v76, *((unsigned int *)v14 + 18), *((unsigned int *)v14 + 19));
          }
          OffsetChildren((struct tagWND *)v19, *((_DWORD *)v14 + 18), *((_DWORD *)v14 + 19), 0LL);
        }
        if ( v131 || !v2 || v56 || v58 )
        {
          v77 = 0;
          v137 = (*v64)[11];
          rcDst = 0LL;
          if ( v131 )
          {
            v78 = *(_DWORD *)(v19 + 320);
            if ( (v78 & 0x400) != 0 )
            {
              v116 = *(_QWORD *)v19;
              *(_DWORD *)(v19 + 320) = v78 & 0xFFFFFBFF;
              PostShellHookMessagesEx(0x36u, v116, 0LL);
            }
            v79 = *v64;
            if ( ((*v64)[3].x & 0x80000) != 0 )
            {
              v99 = v129;
              if ( v129 )
              {
                v100 = v79[12].x - v79[11].x;
                v101 = -v56;
                v102 = -v58;
                *(_QWORD *)&rcSrc2.left = 0LL;
                rcSrc2.right = v100;
                v103 = v79[12].y - v79[11].y;
                rcDst.right = v101 + v134;
                rcSrc2.bottom = v103;
                rcDst.bottom = v102 + HIDWORD(v134);
                rcDst.left = v101;
                rcDst.top = v102;
                IntersectRect(&rcDst, &rcDst, &rcSrc2);
              }
              if ( gcountPWO )
              {
                InvalidateGDIWindows((struct tagWND *)v19);
                GreClientRgnUpdated((Gre::Base *)1);
              }
              if ( !v99 || (v77 = 1, (unsigned int)IsWindowDesktopComposed(v19)) )
              {
                v77 = 0;
              }
            }
          }
          if ( ((*v64)[3].x & 0x80000) != 0 )
          {
            updated = UpdateSprite(
                        *(HDEV *)(gpDispInfo + 40LL),
                        (struct tagWND *)v19,
                        gpDispInfo,
                        0LL,
                        &v137,
                        0LL,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0,
                        (struct tagRECT *)((unsigned __int64)&rcDst & -(__int64)(v77 != 0)));
          }
          if ( v131 )
          {
            goto LABEL_91;
          }
        }
        if ( v129 )
        {
LABEL_91:
          v80 = *(_QWORD *)(v19 + 40);
          if ( (*(_BYTE *)(v80 + 27) & 0x20) != 0 && (*(_BYTE *)(v80 + 26) & 0x20) == 0 )
          {
            v81 = *(_QWORD *)(gptiCurrent + 680LL);
            if ( (!v81 || (*(_DWORD *)(v81 + 200) & 0x80000) == 0)
              && !(unsigned int)WindowRedirectionBitmapMatchesMonitorAdapter((Gre::Base **)v19) )
            {
              *(_DWORD *)(v19 + 320) &= ~0x20000u;
              RecreateRedirectionBitmap((void **)v19, 0, 0, 0, 0, 0LL);
            }
          }
        }
        v6 = v130;
        v4 = v125;
LABEL_16:
        v24 = updated;
        if ( (v14[4] & 4) == 0 )
        {
          v82 = v14[1];
          if ( v82 >= 2 && (v82 == 0xFFFF || v82 >= 0xFFFFFFFFFFFFFFFDuLL)
            || (v125 = v4, !(unsigned int)ValidateWindowPos((struct tagCVR *)v14, v6)) )
          {
            *((_DWORD *)v14 + 8) |= 4u;
            SetOrClrWF(0, (struct tagWND *)v19, 0x304u, 1);
            v24 = updated;
          }
          else
          {
            UnlinkWindow(v19, (__int64 *)v6);
            v83 = (struct tagWND *)PWInsertAfter(v14[1]);
            LinkWindow((struct tagWND *)v19, v83, (__int64 *)v6);
            v84 = *(_QWORD *)(v19 + 40);
            ++v132;
            if ( (*(_BYTE *)(v84 + 19) & 4) != 0 )
            {
              SetOrClrWF(0, (struct tagWND *)v19, 0x304u, 1);
              *(_BYTE *)(*(_QWORD *)(v19 + 40) + 24LL) ^= 8u;
            }
            v125 = v4;
          }
        }
        v25 = *((_DWORD *)v14 + 39);
        if ( (v25 & 0x20) != 0 && (*(_BYTE *)(*(_QWORD *)(v19 + 40) + 31LL) & 0x20) == 0 )
        {
          v143 = 0LL;
          if ( (v25 & 0x80u) != 0 )
          {
            v143 = *(tagRECT *)(v14 + 17);
          }
          v26 = v143.left >= v143.right || v143.top >= v143.bottom;
          v27 = &v143;
          if ( v26 )
          {
            v27 = 0LL;
          }
          NewMonitor = (__int64 *)GetNewMonitor((struct tagWND *)v19, v27, v14 + 17);
          if ( NewMonitor )
          {
            if ( (__int64 *)ValidateHmonitor(v14[16]) != NewMonitor )
            {
              goto LABEL_215;
            }
            v29 = *(_QWORD *)(v19 + 40);
            v30 = *(_WORD *)(v29 + 286);
            if ( v30 )
            {
              v31 = NewMonitor + 5;
              if ( *(_WORD *)(NewMonitor[5] + 60) != v30
                && (*(_DWORD *)(v29 + 288) & 0xF) == 2
                && (*(_DWORD *)(*(_QWORD *)(v19 + 16) + 656LL) & 0x2000000) == 0
                && IsTopLevelWindow(v19) )
              {
                goto LABEL_215;
              }
            }
            else
            {
              v31 = NewMonitor + 5;
            }
            if ( (*(_BYTE *)(v29 + 288) & 0xF) == 3 )
            {
              v124 = *(_WORD *)(*v31 + 84);
              if ( v124 != ((*(_DWORD *)(v29 + 288) >> 8) & 0x1FF) && v124 != *(_WORD *)(v19 + 304) )
              {
LABEL_215:
                *((_DWORD *)v14 + 39) ^= (*((_DWORD *)v14 + 39) ^ ((unsigned int)UpdateMonitorForWindowAndChildren(
                                                                                   (struct tagWND **)v19,
                                                                                   NewMonitor,
                                                                                   (struct tagBWL **)v14 + 20,
                                                                                   0) << 6)) & 0x40;
              }
            }
          }
        }
        ThreadLockAlways(v19, (__int64)&v141);
        v33 = *((_DWORD *)v14 + 8);
        if ( (v33 & 0x40) == 0 )
        {
          if ( (v33 & 0x80u) != 0 )
          {
            v96 = IsTrayWindow((struct tagWND *)v19, 1);
            v2 = 0;
            if ( (v14[4] & 0x1F) != 0x1F && v96 && (*(_WORD *)(*(_QWORD *)(v19 + 40) + 42LL) & 0x2FFF) != 0x2AA )
            {
              updated = v24;
              v125 = v4;
              *((_DWORD *)v135 + 6) |= 1u;
              *((_DWORD *)v14 + 8) |= 0x20000000u;
            }
            SetRedrawProp(v19, 0);
            if ( (unsigned int)SetVisible((struct tagWND *)v19, 0xAu) )
            {
              DecomposeWindowIfNeeded((struct tagWND *)v19);
            }
            v97 = 3;
            if ( !gdwDeferWinEvent )
            {
              v97 = 1;
            }
            xxxWindowEvent(0x8003u, (struct tagWND *)v19, 0, 0, v97);
          }
          else
          {
            v2 = 0;
          }
LABEL_33:
          v34 = *(_QWORD *)(v19 + 40);
          if ( (*(_BYTE *)(v34 + 31) & 0x10) != 0 )
          {
            v35 = *((_DWORD *)v14 + 8);
            if ( (v35 & 0x8000) != 0 || (*(_BYTE *)(v34 + 21) & 1) == 0 && (v35 & 8) != 0 )
            {
              SetOrClrWF(1, (struct tagWND *)v19, 0x108u, 1);
            }
          }
          v36 = v14[14];
          if ( v36 )
          {
            SelectWindowRgn((struct tagWND *)v19, v36, ((*((_DWORD *)v14 + 8) >> 3) & 1) == 0);
          }
          ThreadUnlock1(v34, v36, v32);
          v6 = v130;
          goto LABEL_39;
        }
        v86 = *(_QWORD *)(*(_QWORD *)(v19 + 16) + 432LL);
        if ( (*(_DWORD *)(v86 + 12) & 0x40) != 0 )
        {
          zzzCalcStartCursorHide(v86, 5000);
        }
        SetRedrawProp(v19, 0);
        v87 = SetVisible((struct tagWND *)v19, 9u);
        v88 = 3;
        v89 = v87;
        if ( !gdwDeferWinEvent )
        {
          v88 = 1;
        }
        xxxWindowEvent(0x8002u, (struct tagWND *)v19, 0, 0, v88);
        if ( v89 )
        {
          *((_DWORD *)v14 + 39) |= 2u;
          if ( (*(_BYTE *)(*(_QWORD *)(v19 + 40) + 26LL) & 8) == 0 )
          {
            updated = ComposeWindowIfNeeded((struct tagWND *)v19, 0);
          }
        }
        v90 = IsTrayWindow((struct tagWND *)v19, 1);
        v91 = v19 + 40;
        v92 = *(_QWORD *)(v19 + 40);
        v32 = (_DWORD *)((char *)v135 + 24);
        v93 = v90;
        if ( (*(_WORD *)(v92 + 42) & 0x2FFF) == 0x2AA )
        {
          if ( (*(_BYTE *)(v92 + 16) & 0x40) != 0 )
          {
            *v32 |= 1u;
            v94 = *((_DWORD *)v14 + 8) | 0x40000000;
            *((_DWORD *)v14 + 8) = v94;
          }
          else
          {
            v94 = *((_DWORD *)v14 + 8);
          }
          v95 = v94;
          v125 = v4;
        }
        else
        {
          if ( (*(_BYTE *)(v92 + 16) & 0x40) != 0 )
          {
            *v32 |= 1u;
            v94 = *((_DWORD *)v14 + 8) | 0x40000000;
            *((_DWORD *)v14 + 8) = v94;
          }
          else
          {
            v94 = *((_DWORD *)v14 + 8);
          }
          v95 = v94;
          if ( !v93 && !*(_QWORD *)(v19 + 120) )
          {
            goto LABEL_122;
          }
          *v32 |= 1u;
          v94 = *((_DWORD *)v14 + 8) | 0x10000000;
          v125 = v4;
          *((_DWORD *)v14 + 8) = v94;
          v95 = v94;
          if ( !v93 )
          {
            *((_DWORD *)v14 + 39) |= 8u;
LABEL_122:
            v125 = v4;
            v2 = 0;
LABEL_152:
            if ( !*(_QWORD *)(v19 + 120) )
            {
              LOWORD(v94) = v95;
              if ( (v95 & 0x40000000) != 0 )
              {
                *((_DWORD *)v14 + 39) |= 0x10u;
              }
            }
            if ( (*(_BYTE *)(*(_QWORD *)v91 + 20LL) & 0x40) != 0 )
            {
              *v32 |= 1u;
              *((_DWORD *)v14 + 8) |= 0x80000000;
              v94 = *((_DWORD *)v14 + 8);
            }
LABEL_157:
            if ( (v94 & 0x4008) != 8
              && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v19 + 136) + 8LL) + 9LL) & 8) != 0
              && *(_QWORD *)(v19 + 24) == grpdeskRitInput )
            {
              v108 = *(_QWORD *)(v19 + 104);
              v143 = 0LL;
              for ( j = *(_QWORD *)(v108 + 112); j; j = *(_QWORD *)(j + 88) )
              {
                if ( j == v19 )
                {
                  CreateSpb((struct tagWND *)v19, 0, *(HDC *)(gpDispInfo + 56LL));
                  break;
                }
                v115 = *(_QWORD *)(j + 40);
                if ( (*(_BYTE *)(v115 + 31) & 0x10) != 0 )
                {
                  v145 = *(RECT *)(v115 + 88);
                  TransformRectBetweenCoordinateSpaces((__int64)&v145, (__int64)&v145, v19, j);
                  if ( IntersectRect(&v143, (const RECT *)(*(_QWORD *)v91 + 88LL), &v145) )
                  {
                    break;
                  }
                }
              }
              v4 = v125;
            }
            else
            {
              v4 = v125;
            }
            goto LABEL_33;
          }
        }
        v2 = 0;
        if ( v93 )
        {
          goto LABEL_157;
        }
        goto LABEL_152;
      }
      if ( *(_DWORD *)*gpDispInfo <= 1u || IsSmallerThanScreen((struct tagWND *)v19) )
      {
        v123 = v74 == 0;
        v122 = 0LL;
      }
      else
      {
        if ( (*v64)[21] )
        {
          goto LABEL_70;
        }
        v122 = 2LL;
        v123 = v74 == 0;
      }
      SelectWindowRgn((struct tagWND *)v19, v122, v123);
      goto LABEL_70;
    }
    *((_DWORD *)v14 + 8) |= 8u;
LABEL_39:
    i = v128;
    v15 = 1LL;
LABEL_40:
    v14 += 21;
    --i;
  }
  if ( v132 )
  {
    xxxWindowEvent(0x8004u, v6, -4, 0, gdwDeferWinEvent != 0 ? 2 : 0);
  }
  v3 = updated;
LABEL_44:
  ThreadUnlock1(v15, v12, v13);
  v41 = PsGetCurrentThreadWin32Thread(v38, v37, v39, v40);
  --*(_DWORD *)(v41 + 48);
  return v3;
}
