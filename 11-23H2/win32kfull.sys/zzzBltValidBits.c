/*
 * XREFs of ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??0SEMOBJEXORSHARED@@QEAA@PEAUHSEMAPHORE__@@H@Z
 *     ?CombineOldNewVis@@YAHPEAUHRGN__@@00II@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PreventInterMonitorBlts@@YAXPEAUtagCVR@@@Z
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     DeleteOldRedirectionBitmap
 *     FindSpb
 *     FreeSpb
 *     GetOldRedirectionBitmap
 *     GetRedirectionBitmap
 *     GetStyleWindow
 *     GreClientRgnDone
 *     GreHintDCWnd
 *     GreUnlockDisplayArea
 *     HMValidateHandleNoSecure
 *     LogicalToPhysicalInPlaceRgnWorker
 *     NtGdiBitBltInternal
 *     PhysicalToLogicalInPlaceRgn
 *     RestoreSpb
 *     SpbCheck
 *     SpbCheckRect
 *     UnionRect
 *     UpdateSpriteArea
 *     W32GetThreadWin32Thread
 *     xxxFlushDeferredWindowEvents
 *     xxxInternalInvalidate
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall zzzBltValidBits(__int64 a1)
{
  int v2; // r14d
  int v3; // esi
  int v4; // r13d
  __int64 *v5; // rbx
  int v6; // r15d
  __int64 v7; // rdi
  int v8; // r12d
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  struct tagWND **v13; // rcx
  struct tagWND *v14; // rdi
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  struct tagSMWP *v18; // r13
  __int64 *v19; // r12
  __int64 v20; // rbx
  int v21; // edi
  __int64 v22; // r15
  __int64 v23; // rdi
  __int64 *v24; // rcx
  __int64 v25; // rdi
  unsigned __int64 v26; // rcx
  __int64 *v27; // rax
  struct tagWND *v28; // r15
  int v29; // r12d
  __int64 v30; // rax
  char v31; // dl
  struct tagRECT *p_rcDst; // r8
  AtomicExecutionCheck *v33; // rcx
  __int64 v34; // rdi
  int v35; // ebx
  __int64 v36; // r13
  int v37; // ebx
  AtomicExecutionCheck **i; // rdi
  __int64 v39; // rdx
  __int64 v40; // rdi
  struct Gre::Base::SESSION_GLOBALS *v41; // rsi
  int v42; // eax
  __int64 v43; // rbx
  HDC v44; // rbx
  __int64 v45; // rcx
  unsigned int DLT; // eax
  char *v47; // rbx
  tagDomLock *v48; // rcx
  int v50; // ebx
  __int64 *v51; // rdi
  __int64 v52; // rcx
  HRGN EmptyRgn; // rax
  __int64 v54; // rax
  int v55; // r15d
  __int64 v56; // r12
  HRGN v57; // rdx
  char v58; // cl
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // rax
  int v70; // eax
  int v71; // r15d
  unsigned int v72; // ebx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rax
  HRGN v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 v83; // rax
  __int64 RedirectionBitmap; // rax
  __int64 v85; // rcx
  int v86; // r9d
  int v87; // edx
  int v88; // r10d
  int v89; // r8d
  int v90; // ecx
  __int64 v91; // rbx
  const struct tagWND *v92; // r9
  __int64 v93; // rax
  __int64 v94; // r8
  __int64 v95; // r8
  __int64 *v96; // r8
  struct tagWND *StyleWindow; // rax
  __int64 v98; // r9
  __int64 v99; // r8
  __int64 v100; // rcx
  int v101; // edi
  __int64 v102; // rbx
  int v103; // edx
  __int64 v104; // r9
  __int64 v105; // rcx
  __int64 v106; // r8
  unsigned int v107; // ecx
  int v108; // ebx
  __m128i v109; // xmm0
  int v110; // ecx
  int v111; // edx
  __int64 OldRedirectionBitmap; // r8
  int v113; // r10d
  int v114; // r11d
  HDC v115; // r9
  HDC v116; // rax
  int v117; // eax
  int v118; // eax
  char *Spb; // rax
  unsigned int v120; // r15d
  int v121; // eax
  __int64 v122; // [rsp+28h] [rbp-E0h]
  int v123; // [rsp+68h] [rbp-A0h]
  int v124; // [rsp+68h] [rbp-A0h]
  int v125; // [rsp+6Ch] [rbp-9Ch]
  int v126; // [rsp+6Ch] [rbp-9Ch]
  int v127; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v128; // [rsp+70h] [rbp-98h]
  __int64 v129; // [rsp+78h] [rbp-90h] BYREF
  int v130; // [rsp+80h] [rbp-88h]
  HDC v131; // [rsp+88h] [rbp-80h] BYREF
  struct tagSMWP *v132; // [rsp+90h] [rbp-78h] BYREF
  __int64 v133; // [rsp+98h] [rbp-70h]
  struct tagWND *v134; // [rsp+A0h] [rbp-68h] BYREF
  int v135; // [rsp+A8h] [rbp-60h]
  RECT rcSrc2; // [rsp+B8h] [rbp-50h] BYREF
  RECT rcSrc1; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v138; // [rsp+D8h] [rbp-30h] BYREF
  struct tagWND *v139; // [rsp+E0h] [rbp-28h]
  __int128 v140; // [rsp+E8h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+F8h] [rbp-10h] BYREF
  tagDomLock *DomainLockRef; // [rsp+108h] [rbp+0h]
  char v143; // [rsp+110h] [rbp+8h] BYREF
  __int64 v144; // [rsp+118h] [rbp+10h]
  char v145; // [rsp+120h] [rbp+18h]
  __int64 v146; // [rsp+128h] [rbp+20h]
  char v147; // [rsp+130h] [rbp+28h]

  rcDst = 0LL;
  ++gdwDeferWinEvent;
  v132 = (struct tagSMWP *)a1;
  v2 = 0;
  v131 = 0LL;
  v128 = 0;
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 28) - 1;
  v5 = *(__int64 **)(a1 + 40);
  v123 = 0;
  v6 = 0;
  if ( v4 >= 0 )
  {
    while ( 1 )
    {
      v7 = *v5;
      v8 = *((_DWORD *)v5 + 8);
      v5[12] = 0LL;
      if ( v7 )
      {
        break;
      }
LABEL_17:
      v5 += 21;
      if ( --v4 < 0 )
      {
        goto LABEL_18;
      }
    }
    PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( (unsigned __int64)(unsigned __int16)v7 >= *(_QWORD *)(gpsi + 8LL) )
    {
LABEL_189:
      *v5 = 0LL;
      *((_DWORD *)v5 + 8) = 6159;
      goto LABEL_17;
    }
    v9 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v7;
    v10 = HMPkheFromPhe(v9);
    v12 = 0x7FFFLL;
    LOWORD(v7) = WORD1(v7) & 0x7FFF;
    *(_QWORD *)&rcSrc1.left = v10;
    v13 = (struct tagWND **)v10;
    if ( (WORD1(v7) & 0x7FFF) != *(_WORD *)(v9 + 26) && (_WORD)v7 != 0x7FFF )
    {
      if ( (_WORD)v7 || !PsGetCurrentProcessWow64Process(v10) )
      {
LABEL_188:
        v3 = v123;
        goto LABEL_189;
      }
      v13 = *(struct tagWND ***)&rcSrc1.left;
    }
    if ( (*(_BYTE *)(v9 + 25) & 1) == 0 && *(_BYTE *)(v9 + 24) == 1 )
    {
      v14 = *v13;
      if ( *v13 )
      {
        v15 = v5[1];
        if ( v15 <= 1 || v15 == -2LL || v15 == -1LL )
        {
          v16 = 1LL;
LABEL_13:
          if ( *(_QWORD *)(gpDispInfo + 32LL) && (v8 & 8) == 0 )
          {
            SpbCheckRect(v14, (struct tagRECT *)(*((_QWORD *)v14 + 5) + 88LL), 1LL);
            v16 = 1LL;
          }
          v3 = ++v123;
          if ( (v8 & 0x18E7) != 0x1807 )
          {
            v6 = 1;
          }
          if ( (v5[4] & 8) == 0 )
          {
            v52 = gpsi;
            if ( !*(_DWORD *)(gpsi + 2220LL) )
            {
              PreventInterMonitorBlts((struct tagCVR *)v5);
            }
            *((_DWORD *)v5 + 22) = 0;
            EmptyRgn = (HRGN)CreateEmptyRgn(v52, v12, v16, v11);
            v5[12] = (__int64)EmptyRgn;
            if ( !EmptyRgn || !(unsigned int)SwpCalcVisRgn(v14, EmptyRgn) )
            {
              *((_DWORD *)v5 + 22) = 2;
            }
          }
          goto LABEL_17;
        }
        v17 = HMValidateHandleNoSecure(v15, 1);
        v16 = 1LL;
        if ( v17 )
        {
          goto LABEL_13;
        }
      }
    }
    goto LABEL_188;
  }
LABEL_18:
  v18 = v132;
  if ( !v6 )
  {
    v3 = 0;
  }
  if ( !v3 )
  {
    goto LABEL_79;
  }
  v19 = 0LL;
  v20 = *((_QWORD *)v132 + 5);
  v21 = *((_DWORD *)v132 + 7) - 1;
  v125 = v21;
  if ( v21 < 0 )
  {
    goto LABEL_79;
  }
  do
  {
    v22 = *(_QWORD *)v20;
    PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( (unsigned __int64)(unsigned __int16)v22 >= *(_QWORD *)(gpsi + 8LL) )
    {
      goto LABEL_196;
    }
    v23 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v22;
    v24 = (__int64 *)HMPkheFromPhe(v23);
    LOWORD(v22) = WORD1(v22) & 0x7FFF;
    *(_QWORD *)&rcSrc1.left = v24;
    if ( (WORD1(v22) & 0x7FFF) != *(_WORD *)(v23 + 26) && (_WORD)v22 != 0x7FFF )
    {
      if ( (_WORD)v22 || !PsGetCurrentProcessWow64Process(v24) )
      {
LABEL_195:
        v21 = v125;
LABEL_196:
        *(_QWORD *)v20 = 0LL;
        *(_DWORD *)(v20 + 32) = 6159;
        goto LABEL_36;
      }
      v24 = *(__int64 **)&rcSrc1.left;
    }
    if ( (*(_BYTE *)(v23 + 25) & 1) != 0 )
    {
      goto LABEL_195;
    }
    if ( *(_BYTE *)(v23 + 24) != 1 )
    {
      goto LABEL_195;
    }
    v25 = *v24;
    if ( !*v24 )
    {
      goto LABEL_195;
    }
    if ( !*(_QWORD *)(v25 + 104) )
    {
      goto LABEL_195;
    }
    v26 = *(_QWORD *)(v20 + 8);
    if ( v26 >= 2 && v26 != -2LL && v26 != -1LL && !HMValidateHandleNoSecure(v26, 1) )
    {
      goto LABEL_195;
    }
    if ( *(_QWORD *)(v20 + 112) == 2LL
      && ((*(_BYTE *)(*(_QWORD *)(v25 + 40) + 31LL) & 1) == 0 || *(_QWORD *)(v25 + 104) != GetDesktopWindow(v25)) )
    {
      *(_QWORD *)(v20 + 112) = 0LL;
    }
    v21 = v125;
    v27 = (__int64 *)v20;
    if ( v19 )
    {
      v27 = v19;
    }
    v19 = v27;
LABEL_36:
    v20 += 168LL;
    v125 = --v21;
  }
  while ( v21 >= 0 );
  v18 = v132;
  if ( !v19 )
  {
LABEL_79:
    v50 = *((_DWORD *)v18 + 7) - 1;
    if ( v50 >= 0 )
    {
      v51 = (__int64 *)(*((_QWORD *)v18 + 5) + 96LL);
      do
      {
        if ( *v51 )
        {
          GreDeleteObject(*v51);
          *v51 = 0LL;
        }
        v51 += 21;
        --v50;
      }
      while ( v50 >= 0 );
    }
    goto LABEL_70;
  }
  v28 = *(struct tagWND **)(_HMObjectFromHandle(*v19) + 104);
  v139 = v28;
  if ( *(_QWORD *)(gpDispInfo + 32LL) )
  {
    SpbCheck();
  }
  zzzChangeStates(v28, v132);
  v29 = 0;
  v135 = 0;
  v30 = *(_QWORD *)(gptiCurrent + 464LL);
  if ( !v30 || (*(_DWORD *)(**(_QWORD **)(v30 + 8) + 64LL) & 1) == 0 )
  {
    v101 = *((_DWORD *)v132 + 7) - 1;
    v102 = *((_QWORD *)v132 + 5);
    if ( v101 >= 0 )
    {
      do
      {
        if ( *(_QWORD *)v102 )
        {
          if ( (*(_DWORD *)(v102 + 32) & 8) == 0 )
          {
            _HMObjectFromHandle(*(_QWORD *)v102);
            v103 = *(_DWORD *)(v102 + 72);
            if ( v103 || *(_DWORD *)(v102 + 76) )
            {
              v110 = -*(_DWORD *)(v102 + 76);
              v111 = -v103;
              rcSrc2 = *(RECT *)(v102 + 56);
              v109 = (__m128i)rcSrc2;
              rcSrc2.right += v111;
              rcSrc2.bottom += v110;
              rcSrc2.top += v110;
              rcSrc1 = (RECT)v109;
              rcSrc2.left = v111 + _mm_cvtsi128_si32(v109);
              UnionRect(&rcDst, &rcSrc1, &rcSrc2);
              v29 = 1;
            }
          }
        }
        v102 += 168LL;
        --v101;
      }
      while ( v101 >= 0 );
      v18 = v132;
      v135 = v29;
    }
  }
  v31 = 28;
  if ( (*(_BYTE *)(*((_QWORD *)v28 + 5) + 31LL) & 2) == 0 )
  {
    v31 = 26;
  }
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x8000) == 0 )
  {
    v128 = 2;
  }
  if ( v29 )
  {
    p_rcDst = &rcDst;
  }
  else
  {
    p_rcDst = 0LL;
  }
  zzzLockDisplayAreaAndInvalidateDCCache((__int64)v28, v31, p_rcDst);
  v34 = *((_QWORD *)v18 + 5);
  v35 = *((_DWORD *)v18 + 7) - 1;
  v124 = 96;
  *(_QWORD *)&rcSrc1.left = ghrgnInvalidSum;
  v130 = 0;
  v126 = v35;
  if ( v35 >= 0 )
  {
    v36 = (__int64)v28;
    while ( 2 )
    {
      v33 = *(AtomicExecutionCheck **)v34;
      --v3;
      if ( !*(_QWORD *)v34 || (*(_DWORD *)(v34 + 32) & 8) != 0 )
      {
        goto LABEL_52;
      }
      _HMObjectFromHandle((__int64)v33);
      v128 |= 1u;
      v54 = _HMObjectFromHandle(*(_QWORD *)v34);
      v55 = *(_DWORD *)(v34 + 88);
      v56 = v54;
      if ( (*(_BYTE *)(*(_QWORD *)(v54 + 40) + 26LL) & 8) != 0 )
      {
        RedirectionBitmap = GetRedirectionBitmap(v54);
        v85 = *(_QWORD *)(v56 + 40);
        if ( (RedirectionBitmap || (*(_BYTE *)(v85 + 27) & 0x20) != 0)
          && ((*(_DWORD *)(v85 + 232) & 2) != 0 || (*(_DWORD *)(v34 + 156) & 7) != 0) )
        {
          *(_DWORD *)(v56 + 320) |= 0x4000u;
          goto LABEL_91;
        }
LABEL_139:
        *(_DWORD *)(v56 + 320) &= ~0x4000u;
        LOBYTE(v55) = v55 | 8;
      }
      else
      {
LABEL_91:
        if ( !(unsigned int)SwpCalcVisRgn((struct tagWND *)v56, ghrgnVisNew) )
        {
          LOBYTE(v55) = v55 | 1;
        }
        if ( *(_QWORD *)(gpDispInfo + 32LL) )
        {
          SpbCheckRect((struct tagWND *)v56, (struct tagRECT *)(*(_QWORD *)(v56 + 40) + 88LL), 1LL);
        }
        if ( (v55 & 3) == 0 && *(_QWORD *)(*(_QWORD *)(v56 + 40) + 136LL) != 1LL )
        {
          v86 = *(_DWORD *)(v34 + 64);
          v87 = *(_DWORD *)(v34 + 56);
          if ( v86 > v87 )
          {
            v88 = *(_DWORD *)(v34 + 68);
            v89 = *(_DWORD *)(v34 + 60);
            if ( v88 > v89 )
            {
              v90 = *(_DWORD *)(v34 + 76);
              LODWORD(v122) = v88 - v90;
              GreSetRectRgn(
                ghrgnSWP1,
                (unsigned int)(v87 - *(_DWORD *)(v34 + 72)),
                (unsigned int)(v89 - v90),
                (unsigned int)(v86 - *(_DWORD *)(v34 + 72)),
                v122);
              if ( (unsigned int)GreCombineRgn(ghrgnValid, ghrgnSWP1, *(_QWORD *)(v34 + 96), 1LL) >= 2
                && ((v124 & 0x20) != 0 || (unsigned int)GreCombineRgn(ghrgnValid, ghrgnValid, ghrgnValidSum, 4LL) > 1) )
              {
                if ( *(_QWORD *)(v34 + 72) )
                {
                  GreOffsetRgn(ghrgnValid, *(unsigned int *)(v34 + 72), *(unsigned int *)(v34 + 76));
                }
                v91 = v56;
                v92 = 0LL;
                v133 = v56;
                do
                {
                  v93 = *(_QWORD *)(v91 + 40);
                  v94 = *(_QWORD *)(v93 + 136);
                  if ( v94 == 1 )
                  {
                    goto LABEL_175;
                  }
                  if ( v94 )
                  {
                    v134 = *(struct tagWND **)(v93 + 136);
                    if ( v92 )
                    {
                      v108 = PhysicalToLogicalInPlaceRgn(v92, (__int64 *)&v134);
                      LODWORD(v129) = GreCombineRgn(ghrgnValid, ghrgnValid, (__int64)v134, 4LL);
                      v107 = v129;
                      if ( v108 )
                      {
                        GreDeleteObject((__int64)v134);
                        v107 = v129;
                      }
                      v91 = v133;
                    }
                    else
                    {
                      v107 = GreCombineRgn(ghrgnValid, ghrgnValid, v94, 4LL);
                    }
                    if ( v107 < 2 )
                    {
                      goto LABEL_175;
                    }
                    v92 = (const struct tagWND *)v91;
                  }
                  v91 = *(_QWORD *)(v91 + 104);
                  v133 = v91;
                }
                while ( v91 && (*(_BYTE *)(*(_QWORD *)(v91 + 40) + 31LL) & 2) == 0 );
                v95 = *(_QWORD *)(v34 + 120);
                if ( v95 && (unsigned int)GreCombineRgn(ghrgnValid, ghrgnValid, v95, 4LL) < 2 )
                {
LABEL_175:
                  v35 = v126;
                  goto LABEL_97;
                }
                v35 = v126;
                if ( (unsigned int)GreCombineRgn(ghrgnValid, ghrgnValid, ghrgnVisNew, 1LL) > 1 )
                {
                  goto LABEL_98;
                }
              }
            }
          }
        }
LABEL_97:
        LOBYTE(v55) = v55 | 4;
LABEL_98:
        if ( (v55 & 4) == 0 && (*(_DWORD *)(v34 + 72) || *(_DWORD *)(v34 + 76)) )
        {
          StyleWindow = (struct tagWND *)GetStyleWindow(v56, 2568);
          v134 = StyleWindow;
          if ( StyleWindow && (v133 = GetRedirectionBitmap((__int64)StyleWindow)) != 0 )
          {
            if ( (struct tagWND *)v56 == v134 )
            {
              if ( (*(_DWORD *)(v34 + 156) & 1) != 0
                || *(_DWORD *)(v34 + 72) != *(_DWORD *)(v34 + 16) - *(_DWORD *)(v34 + 80)
                || *(_DWORD *)(v34 + 76) != *(_DWORD *)(v34 + 20) - *(_DWORD *)(v34 + 84) )
              {
                OldRedirectionBitmap = GetOldRedirectionBitmap((__int64)v134);
                v113 = -*(_DWORD *)(v34 + 76);
                v114 = -*(_DWORD *)(v34 + 72);
                LODWORD(v129) = *(_DWORD *)(v34 + 84);
                v127 = *(_DWORD *)(v34 + 80);
                *(_QWORD *)&rcSrc2.left = ghrgnValid;
                if ( OldRedirectionBitmap )
                {
                  v115 = (HDC)ghdcMem;
                }
                else
                {
                  v115 = (HDC)ghdcMem2;
                  OldRedirectionBitmap = v133;
                }
                UpdateSpriteArea(
                  v134,
                  v133,
                  OldRedirectionBitmap,
                  v115,
                  ghdcMem2,
                  *(__int64 *)&rcSrc2.left,
                  (_OWORD *)(v34 + 56),
                  v114,
                  v113,
                  v127,
                  v129);
              }
            }
            else
            {
              UpdateSpriteArea(
                v134,
                v133,
                v133,
                ghdcMem,
                ghdcMem,
                ghrgnValid,
                (_OWORD *)(v34 + 56),
                -*(_DWORD *)(v34 + 72),
                -*(_DWORD *)(v34 + 76),
                *(_DWORD *)(*((_QWORD *)v134 + 5) + 88LL),
                *(_DWORD *)(*((_QWORD *)v134 + 5) + 92LL));
            }
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(v56 + 40) + 26LL) & 8) == 0 )
          {
            v116 = v131;
            if ( !v131 )
            {
              v116 = *(HDC *)(gpDispInfo + 56LL);
              v131 = v116;
            }
            GreHintDCWnd((__int64)v116, *(_QWORD *)v56, 0LL, 0, 0);
            GreSelectVisRgn((__int64)v131, ghrgnValid, 2LL);
            NtGdiBitBltInternal(
              v131,
              *(_DWORD *)(v34 + 56),
              *(_DWORD *)(v34 + 60),
              *(_DWORD *)(v34 + 64) - *(_DWORD *)(v34 + 56),
              *(_DWORD *)(v34 + 68) - *(_DWORD *)(v34 + 60),
              v131,
              *(_DWORD *)(v34 + 56) - *(_DWORD *)(v34 + 72),
              *(_DWORD *)(v34 + 60) - *(_DWORD *)(v34 + 76),
              13369376,
              0,
              1);
            GreHintDCWnd((__int64)v131, 0LL, 0LL, 0, 0);
          }
        }
        if ( *(char *)(*(_QWORD *)(v56 + 40) + 16LL) >= 0
          || (v55 & 2) != 0
          || !CombineOldNewVis(ghrgnInvalid, *(HRGN *)(v34 + 96), ghrgnVisNew, 4LL, v55) )
        {
          v57 = *(HRGN *)(v34 + 96);
          if ( v57 )
          {
            if ( !CombineOldNewVis(ghrgnInvalid, v57, ghrgnVisNew, 2LL, v55) )
            {
              goto LABEL_139;
            }
          }
          else
          {
            v140 = *(_OWORD *)(*(_QWORD *)(v36 + 40) + 88LL);
            TransformRectBetweenCoordinateSpaces((__int64)&v140, (__int64)&v140, v56, v36);
            SetRectRgnIndirect(ghrgnInvalid, (__int64)&v140);
          }
LABEL_102:
          v58 = v124;
        }
        else
        {
          v117 = RestoreSpb((__int64 *)v56, ghrgnInvalid, &v131);
          if ( v117 )
          {
            v58 = v124;
            if ( v117 == 2 && (v124 & 0x20) == 0 )
            {
              GreCombineRgn(ghrgnValidSum, ghrgnValidSum, ghrgnInvalid, 4LL);
              v58 = v124;
            }
            if ( (v55 & 1) == 0 )
            {
              goto LABEL_220;
            }
          }
          else
          {
            if ( (v55 & 1) != 0 )
            {
              goto LABEL_139;
            }
LABEL_220:
            GreCombineRgn(ghrgnInvalid, ghrgnInvalid, ghrgnVisNew, 2LL);
            v58 = v124;
          }
          if ( (v55 & 0x20) == 0 )
          {
            if ( (unsigned int)GreCombineRgn(ghrgnValid, ghrgnValid, ghrgnInvalid, 4LL) <= 1 )
            {
              LOBYTE(v55) = v55 | 0x20;
            }
            goto LABEL_102;
          }
        }
        v59 = v55 & 4;
        LODWORD(v129) = v59;
        if ( (v55 & 4) == 0 )
        {
          if ( (v58 & 0x20) != 0 )
          {
            v98 = 5LL;
            v99 = 0LL;
            v100 = ghrgnValidSum;
          }
          else
          {
            v98 = 2LL;
            v100 = ghrgnValidSum;
            v99 = ghrgnValidSum;
          }
          GreCombineRgn(v100, ghrgnValid, v99, v98);
          v59 = v129;
          v58 = v124 & 0xDF;
          v124 &= ~0x20u;
        }
        if ( (v58 & 0x20) != 0 )
        {
          if ( v59 )
          {
            goto LABEL_106;
          }
          v96 = (__int64 *)ghrgnValid;
        }
        else
        {
          v96 = (__int64 *)ghrgnValidSum;
        }
        if ( (unsigned int)GreCombineRgn(ghrgnInvalid, ghrgnInvalid, *v96, 4LL) <= 1 )
        {
          goto LABEL_139;
        }
      }
LABEL_106:
      if ( *(char *)(*(_QWORD *)(v56 + 40) + 16LL) < 0 )
      {
        v118 = *(_DWORD *)(v34 + 32);
        if ( (v118 & 0x40) == 0 && (v118 & 0x87) != 7 )
        {
          Spb = (char *)FindSpb((__int64 *)v56);
          FreeSpb(Spb);
        }
      }
      v33 = *(AtomicExecutionCheck **)(v34 + 96);
      if ( v33 )
      {
        GreDeleteObject((__int64)v33);
        *(_QWORD *)(v34 + 96) = 0LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v56 + 40) + 21LL) & 1) == 0 && (*(_DWORD *)(v34 + 32) & 0x40) != 0 )
      {
        ++v130;
      }
      if ( (v55 & 8) != 0 )
      {
        goto LABEL_52;
      }
      if ( (v55 & 5) == 4 )
      {
        AtomicExecutionCheck::EnforceConsistency(v33);
        CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v61, v60, v62, v63);
        ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
        xxxInternalInvalidate((struct tagWND *)v56, (HRGN)1, 0x485u);
        v69 = PsGetCurrentThreadWin32Thread(v66, v65, v67, v68);
        --*(_DWORD *)(v69 + 48);
      }
      v129 = ghrgnInvalid;
      v70 = LogicalToPhysicalInPlaceRgnWorker((const struct tagWND *)v56, &v129, 0);
      v71 = v70;
      if ( (v124 & 0x40) != 0 )
      {
        if ( !v3 && !v70 )
        {
          *(_QWORD *)&rcSrc1.left = ghrgnInvalid;
          goto LABEL_117;
        }
        v104 = 5LL;
        v106 = 0LL;
        v105 = ghrgnInvalidSum;
      }
      else
      {
        v104 = 2LL;
        v105 = ghrgnInvalidSum;
        v106 = ghrgnInvalidSum;
      }
      GreCombineRgn(v105, v129, v106, v104);
      if ( v71 )
      {
        GreDeleteObject(v129);
      }
LABEL_117:
      v124 &= ~0x40u;
LABEL_52:
      v34 += 168LL;
      v126 = --v35;
      if ( v35 < 0 )
      {
        v18 = v132;
        v28 = v139;
        v29 = v135;
        break;
      }
      continue;
    }
  }
  if ( v29 )
  {
    GreUnlockDisplayArea(*(_QWORD *)(gpDispInfo + 40LL), &rcDst);
  }
  v37 = *((_DWORD *)v18 + 7) - 1;
  for ( i = (AtomicExecutionCheck **)*((_QWORD *)v18 + 5); v37 >= 0; --v37 )
  {
    v33 = *i;
    if ( *i )
    {
      v39 = _HMObjectFromHandle((__int64)v33);
      if ( (*(_BYTE *)(*(_QWORD *)(v39 + 40) + 26LL) & 8) != 0 )
      {
        DeleteOldRedirectionBitmap(v39);
      }
    }
    i += 21;
  }
  if ( (v124 & 0x40) == 0 )
  {
    if ( v130 != *((_DWORD *)v18 + 7) || (v72 = 69, v28 == (struct tagWND *)GetDesktopWindow((__int64)v28)) )
    {
      v72 = 133;
    }
    AtomicExecutionCheck::EnforceConsistency(v33);
    v77 = PsGetCurrentThreadWin32Thread(v74, v73, v75, v76);
    v78 = *(HRGN *)&rcSrc1.left;
    ++*(_DWORD *)(v77 + 48);
    xxxInternalInvalidate(v28, v78, v72);
    v83 = PsGetCurrentThreadWin32Thread(v80, v79, v81, v82);
    --*(_DWORD *)(v83 + 48);
  }
  if ( gcountPWO )
  {
    GreClientRgnDone(v33);
  }
  v40 = *(_QWORD *)(gpDispInfo + 40LL);
  v41 = Gre::Base::Globals(gpDispInfo);
  GreIncNonRBLockCount(*((_QWORD *)v41 + 14));
  if ( *(_DWORD *)(v40 + 140) )
  {
    v120 = 0;
    do
    {
      v132 = *(struct tagSMWP **)(8LL * v120 + *(_QWORD *)(v40 + 144));
      v121 = PDEVOBJ::bAllowShareAccess((__int64)&v132);
      SEMOBJEXORSHARED::SEMOBJEXORSHARED((SEMOBJEXORSHARED *)&v138, *((_QWORD *)v41 + 14), v121);
      vSpRedrawSpriteOverlapPresent(*(HDEV *)(*(_QWORD *)(v40 + 144) + 8LL * v120));
      EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v138);
      GreReleaseSemaphoreInternal(v138);
      ++v120;
    }
    while ( v120 < *(_DWORD *)(v40 + 140) );
  }
  else
  {
    v138 = *(_QWORD *)(v40 + 80);
    v42 = PDEVOBJ::bAllowShareAccess((__int64)&v138);
    v43 = *((_QWORD *)v41 + 14);
    if ( v42 == 1 )
    {
      GreAcquireSemaphoreSharedInternal(v43);
      EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", v43);
    }
    else
    {
      GreAcquireSemaphore(v43);
    }
    vSpRedrawSpriteOverlapPresent(*(HDEV *)(v40 + 80));
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v43);
    GreReleaseSemaphoreInternal(v43);
  }
  GreDecNonRBLockCount(*((_QWORD *)v41 + 14));
  v44 = v131;
  if ( v131 )
  {
    GreSelectVisRgn((__int64)v131, 0LL, 1LL);
    GreGetBounds((__int64)v44, 0LL, 0LL);
  }
LABEL_70:
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  DLT = DLT_WINEVENT::getDLT(v45);
  v47 = &v143;
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v144 = gDomainDummyLock;
  v146 = 0LL;
  v147 = 0;
  v143 = 1;
  v145 = 0;
  do
  {
    v48 = (tagDomLock *)*((_QWORD *)v47 - 1);
    if ( v48 )
    {
      if ( *v47 )
      {
        tagDomLock::LockExclusive(v48);
      }
      else
      {
        tagDomLock::LockShared(v48);
      }
    }
    ++v2;
    v47 += 16;
  }
  while ( !v2 );
  v147 = 1;
  --gdwDeferWinEvent;
  if ( DomainLockRef )
  {
    if ( v143 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
  return v128;
}
