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
  unsigned int DLT; // eax
  char *v46; // rbx
  tagDomLock *v47; // rcx
  int v49; // ebx
  __int64 *v50; // rdi
  __int64 v51; // rcx
  HRGN EmptyRgn; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  int v55; // r15d
  __int64 v56; // r12
  HRGN v57; // rdx
  char v58; // cl
  int v59; // eax
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v61; // rax
  int v62; // eax
  int v63; // r15d
  unsigned int v64; // ebx
  __int64 v65; // rax
  HRGN v66; // rdx
  __int64 v67; // rax
  __int64 RedirectionBitmap; // rax
  __int64 v69; // rcx
  int v70; // r9d
  int v71; // edx
  int v72; // r10d
  int v73; // r8d
  int v74; // ecx
  __int64 v75; // rbx
  const struct tagWND *v76; // r9
  __int64 v77; // rax
  __int64 v78; // r8
  __int64 v79; // r8
  __int64 *v80; // r8
  struct tagWND *StyleWindow; // rax
  __int64 v82; // rdx
  __int64 v83; // r9
  __int64 v84; // r8
  __int64 v85; // rcx
  int v86; // edi
  __int64 v87; // rbx
  int v88; // edx
  __int64 v89; // r9
  __int64 v90; // rcx
  __int64 v91; // r8
  unsigned int v92; // ecx
  int v93; // ebx
  __m128i v94; // xmm0
  int v95; // ecx
  int v96; // edx
  __int64 OldRedirectionBitmap; // r8
  int v98; // r10d
  int v99; // r11d
  HDC v100; // r9
  HDC v101; // rax
  int v102; // eax
  int v103; // eax
  char *Spb; // rax
  unsigned int v105; // r15d
  int v106; // eax
  __int64 v107; // [rsp+28h] [rbp-E0h]
  int v108; // [rsp+68h] [rbp-A0h]
  int v109; // [rsp+68h] [rbp-A0h]
  int v110; // [rsp+6Ch] [rbp-9Ch]
  int v111; // [rsp+6Ch] [rbp-9Ch]
  int v112; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v113; // [rsp+70h] [rbp-98h]
  __int64 v114; // [rsp+78h] [rbp-90h] BYREF
  int v115; // [rsp+80h] [rbp-88h]
  HDC v116; // [rsp+88h] [rbp-80h] BYREF
  struct tagSMWP *v117; // [rsp+90h] [rbp-78h] BYREF
  __int64 v118; // [rsp+98h] [rbp-70h]
  struct tagWND *v119; // [rsp+A0h] [rbp-68h] BYREF
  int v120; // [rsp+A8h] [rbp-60h]
  RECT rcSrc2; // [rsp+B8h] [rbp-50h] BYREF
  RECT rcSrc1; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v123; // [rsp+D8h] [rbp-30h] BYREF
  struct tagWND *v124; // [rsp+E0h] [rbp-28h]
  __int128 v125; // [rsp+E8h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+F8h] [rbp-10h] BYREF
  tagDomLock *DomainLockRef; // [rsp+108h] [rbp+0h]
  char v128; // [rsp+110h] [rbp+8h] BYREF
  __int64 v129; // [rsp+118h] [rbp+10h]
  char v130; // [rsp+120h] [rbp+18h]
  __int64 v131; // [rsp+128h] [rbp+20h]
  char v132; // [rsp+130h] [rbp+28h]

  rcDst = 0LL;
  ++gdwDeferWinEvent;
  v117 = (struct tagSMWP *)a1;
  v2 = 0;
  v116 = 0LL;
  v113 = 0;
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 28) - 1;
  v5 = *(__int64 **)(a1 + 40);
  v108 = 0;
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
    v9 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v7;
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
        v3 = v108;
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
          v3 = ++v108;
          if ( (v8 & 0x18E7) != 0x1807 )
          {
            v6 = 1;
          }
          if ( (v5[4] & 8) == 0 )
          {
            v51 = gpsi;
            if ( !*(_DWORD *)(gpsi + 2220LL) )
            {
              PreventInterMonitorBlts((struct tagCVR *)v5);
            }
            *((_DWORD *)v5 + 22) = 0;
            EmptyRgn = (HRGN)CreateEmptyRgn(v51, v12, v16, v11);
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
  v18 = v117;
  if ( !v6 )
  {
    v3 = 0;
  }
  if ( !v3 )
  {
    goto LABEL_79;
  }
  v19 = 0LL;
  v20 = *((_QWORD *)v117 + 5);
  v21 = *((_DWORD *)v117 + 7) - 1;
  v110 = v21;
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
    v23 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v22;
    v24 = (__int64 *)HMPkheFromPhe(v23);
    LOWORD(v22) = WORD1(v22) & 0x7FFF;
    *(_QWORD *)&rcSrc1.left = v24;
    if ( (WORD1(v22) & 0x7FFF) != *(_WORD *)(v23 + 26) && (_WORD)v22 != 0x7FFF )
    {
      if ( (_WORD)v22 || !PsGetCurrentProcessWow64Process(v24) )
      {
LABEL_195:
        v21 = v110;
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
    v21 = v110;
    v27 = (__int64 *)v20;
    if ( v19 )
    {
      v27 = v19;
    }
    v19 = v27;
LABEL_36:
    v20 += 168LL;
    v110 = --v21;
  }
  while ( v21 >= 0 );
  v18 = v117;
  if ( !v19 )
  {
LABEL_79:
    v49 = *((_DWORD *)v18 + 7) - 1;
    if ( v49 >= 0 )
    {
      v50 = (__int64 *)(*((_QWORD *)v18 + 5) + 96LL);
      do
      {
        if ( *v50 )
        {
          GreDeleteObject(*v50);
          *v50 = 0LL;
        }
        v50 += 21;
        --v49;
      }
      while ( v49 >= 0 );
    }
    goto LABEL_70;
  }
  v28 = *(struct tagWND **)(_HMObjectFromHandle(*v19) + 104);
  v124 = v28;
  if ( *(_QWORD *)(gpDispInfo + 32LL) )
  {
    SpbCheck();
  }
  zzzChangeStates(v28, v117);
  v29 = 0;
  v120 = 0;
  v30 = *(_QWORD *)(gptiCurrent + 464LL);
  if ( !v30 || (*(_DWORD *)(**(_QWORD **)(v30 + 8) + 64LL) & 1) == 0 )
  {
    v86 = *((_DWORD *)v117 + 7) - 1;
    v87 = *((_QWORD *)v117 + 5);
    if ( v86 >= 0 )
    {
      do
      {
        if ( *(_QWORD *)v87 )
        {
          if ( (*(_DWORD *)(v87 + 32) & 8) == 0 )
          {
            _HMObjectFromHandle(*(_QWORD *)v87);
            v88 = *(_DWORD *)(v87 + 72);
            if ( v88 || *(_DWORD *)(v87 + 76) )
            {
              v95 = -*(_DWORD *)(v87 + 76);
              v96 = -v88;
              rcSrc2 = *(RECT *)(v87 + 56);
              v94 = (__m128i)rcSrc2;
              rcSrc2.right += v96;
              rcSrc2.bottom += v95;
              rcSrc2.top += v95;
              rcSrc1 = (RECT)v94;
              rcSrc2.left = v96 + _mm_cvtsi128_si32(v94);
              UnionRect(&rcDst, &rcSrc1, &rcSrc2);
              v29 = 1;
            }
          }
        }
        v87 += 168LL;
        --v86;
      }
      while ( v86 >= 0 );
      v18 = v117;
      v120 = v29;
    }
  }
  v31 = 28;
  if ( (*(_BYTE *)(*((_QWORD *)v28 + 5) + 31LL) & 2) == 0 )
  {
    v31 = 26;
  }
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x8000) == 0 )
  {
    v113 = 2;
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
  v109 = 96;
  *(_QWORD *)&rcSrc1.left = ghrgnInvalidSum;
  v115 = 0;
  v111 = v35;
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
      v113 |= 1u;
      v53 = _HMObjectFromHandle(*(_QWORD *)v34);
      v55 = *(_DWORD *)(v34 + 88);
      v56 = v53;
      if ( (*(_BYTE *)(*(_QWORD *)(v53 + 40) + 26LL) & 8) != 0 )
      {
        RedirectionBitmap = GetRedirectionBitmap(v53, v54);
        v69 = *(_QWORD *)(v56 + 40);
        if ( (RedirectionBitmap || (*(_BYTE *)(v69 + 27) & 0x20) != 0)
          && ((*(_DWORD *)(v69 + 232) & 2) != 0 || (*(_DWORD *)(v34 + 156) & 7) != 0) )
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
          v70 = *(_DWORD *)(v34 + 64);
          v71 = *(_DWORD *)(v34 + 56);
          if ( v70 > v71 )
          {
            v72 = *(_DWORD *)(v34 + 68);
            v73 = *(_DWORD *)(v34 + 60);
            if ( v72 > v73 )
            {
              v74 = *(_DWORD *)(v34 + 76);
              LODWORD(v107) = v72 - v74;
              GreSetRectRgn(
                ghrgnSWP1,
                (unsigned int)(v71 - *(_DWORD *)(v34 + 72)),
                (unsigned int)(v73 - v74),
                (unsigned int)(v70 - *(_DWORD *)(v34 + 72)),
                v107);
              if ( (unsigned int)GreCombineRgn(ghrgnValid, ghrgnSWP1, *(_QWORD *)(v34 + 96), 1LL) >= 2
                && ((v109 & 0x20) != 0 || (unsigned int)GreCombineRgn(ghrgnValid, ghrgnValid, ghrgnValidSum, 4LL) > 1) )
              {
                if ( *(_QWORD *)(v34 + 72) )
                {
                  GreOffsetRgn(ghrgnValid, *(unsigned int *)(v34 + 72), *(unsigned int *)(v34 + 76));
                }
                v75 = v56;
                v76 = 0LL;
                v118 = v56;
                do
                {
                  v77 = *(_QWORD *)(v75 + 40);
                  v78 = *(_QWORD *)(v77 + 136);
                  if ( v78 == 1 )
                  {
                    goto LABEL_175;
                  }
                  if ( v78 )
                  {
                    v119 = *(struct tagWND **)(v77 + 136);
                    if ( v76 )
                    {
                      v93 = PhysicalToLogicalInPlaceRgn(v76, (__int64 *)&v119);
                      LODWORD(v114) = GreCombineRgn(ghrgnValid, ghrgnValid, (__int64)v119, 4LL);
                      v92 = v114;
                      if ( v93 )
                      {
                        GreDeleteObject((__int64)v119);
                        v92 = v114;
                      }
                      v75 = v118;
                    }
                    else
                    {
                      v92 = GreCombineRgn(ghrgnValid, ghrgnValid, v78, 4LL);
                    }
                    if ( v92 < 2 )
                    {
                      goto LABEL_175;
                    }
                    v76 = (const struct tagWND *)v75;
                  }
                  v75 = *(_QWORD *)(v75 + 104);
                  v118 = v75;
                }
                while ( v75 && (*(_BYTE *)(*(_QWORD *)(v75 + 40) + 31LL) & 2) == 0 );
                v79 = *(_QWORD *)(v34 + 120);
                if ( v79 && (unsigned int)GreCombineRgn(ghrgnValid, ghrgnValid, v79, 4LL) < 2 )
                {
LABEL_175:
                  v35 = v111;
                  goto LABEL_97;
                }
                v35 = v111;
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
          v119 = StyleWindow;
          if ( StyleWindow && (v118 = GetRedirectionBitmap((__int64)StyleWindow, v82)) != 0 )
          {
            if ( (struct tagWND *)v56 == v119 )
            {
              if ( (*(_DWORD *)(v34 + 156) & 1) != 0
                || *(_DWORD *)(v34 + 72) != *(_DWORD *)(v34 + 16) - *(_DWORD *)(v34 + 80)
                || *(_DWORD *)(v34 + 76) != *(_DWORD *)(v34 + 20) - *(_DWORD *)(v34 + 84) )
              {
                OldRedirectionBitmap = GetOldRedirectionBitmap((__int64)v119);
                v98 = -*(_DWORD *)(v34 + 76);
                v99 = -*(_DWORD *)(v34 + 72);
                LODWORD(v114) = *(_DWORD *)(v34 + 84);
                v112 = *(_DWORD *)(v34 + 80);
                *(_QWORD *)&rcSrc2.left = ghrgnValid;
                if ( OldRedirectionBitmap )
                {
                  v100 = (HDC)ghdcMem;
                }
                else
                {
                  v100 = (HDC)ghdcMem2;
                  OldRedirectionBitmap = v118;
                }
                UpdateSpriteArea(
                  v119,
                  v118,
                  OldRedirectionBitmap,
                  v100,
                  ghdcMem2,
                  *(__int64 *)&rcSrc2.left,
                  (_OWORD *)(v34 + 56),
                  v99,
                  v98,
                  v112,
                  v114);
              }
            }
            else
            {
              UpdateSpriteArea(
                v119,
                v118,
                v118,
                ghdcMem,
                ghdcMem,
                ghrgnValid,
                (_OWORD *)(v34 + 56),
                -*(_DWORD *)(v34 + 72),
                -*(_DWORD *)(v34 + 76),
                *(_DWORD *)(*((_QWORD *)v119 + 5) + 88LL),
                *(_DWORD *)(*((_QWORD *)v119 + 5) + 92LL));
            }
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(v56 + 40) + 26LL) & 8) == 0 )
          {
            v101 = v116;
            if ( !v116 )
            {
              v101 = *(HDC *)(gpDispInfo + 56LL);
              v116 = v101;
            }
            GreHintDCWnd((__int64)v101, *(_QWORD *)v56, 0LL, 0, 0);
            GreSelectVisRgn((__int64)v116, ghrgnValid, 2LL);
            NtGdiBitBltInternal(
              v116,
              *(_DWORD *)(v34 + 56),
              *(_DWORD *)(v34 + 60),
              *(_DWORD *)(v34 + 64) - *(_DWORD *)(v34 + 56),
              *(_DWORD *)(v34 + 68) - *(_DWORD *)(v34 + 60),
              v116,
              *(_DWORD *)(v34 + 56) - *(_DWORD *)(v34 + 72),
              *(_DWORD *)(v34 + 60) - *(_DWORD *)(v34 + 76),
              13369376,
              0,
              1);
            GreHintDCWnd((__int64)v116, 0LL, 0LL, 0, 0);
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
            v125 = *(_OWORD *)(*(_QWORD *)(v36 + 40) + 88LL);
            TransformRectBetweenCoordinateSpaces((__int64)&v125, (__int64)&v125, v56, v36);
            SetRectRgnIndirect(ghrgnInvalid, (__int64)&v125);
          }
LABEL_102:
          v58 = v109;
        }
        else
        {
          v102 = RestoreSpb((__int64 *)v56, ghrgnInvalid, &v116);
          if ( v102 )
          {
            v58 = v109;
            if ( v102 == 2 && (v109 & 0x20) == 0 )
            {
              GreCombineRgn(ghrgnValidSum, ghrgnValidSum, ghrgnInvalid, 4LL);
              v58 = v109;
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
            v58 = v109;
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
        LODWORD(v114) = v59;
        if ( (v55 & 4) == 0 )
        {
          if ( (v58 & 0x20) != 0 )
          {
            v83 = 5LL;
            v84 = 0LL;
            v85 = ghrgnValidSum;
          }
          else
          {
            v83 = 2LL;
            v85 = ghrgnValidSum;
            v84 = ghrgnValidSum;
          }
          GreCombineRgn(v85, ghrgnValid, v84, v83);
          v59 = v114;
          v58 = v109 & 0xDF;
          v109 &= ~0x20u;
        }
        if ( (v58 & 0x20) != 0 )
        {
          if ( v59 )
          {
            goto LABEL_106;
          }
          v80 = (__int64 *)ghrgnValid;
        }
        else
        {
          v80 = (__int64 *)ghrgnValidSum;
        }
        if ( (unsigned int)GreCombineRgn(ghrgnInvalid, ghrgnInvalid, *v80, 4LL) <= 1 )
        {
          goto LABEL_139;
        }
      }
LABEL_106:
      if ( *(char *)(*(_QWORD *)(v56 + 40) + 16LL) < 0 )
      {
        v103 = *(_DWORD *)(v34 + 32);
        if ( (v103 & 0x40) == 0 && (v103 & 0x87) != 7 )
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
        ++v115;
      }
      if ( (v55 & 8) != 0 )
      {
        goto LABEL_52;
      }
      if ( (v55 & 5) == 4 )
      {
        AtomicExecutionCheck::EnforceConsistency(v33);
        CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
        ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
        xxxInternalInvalidate((struct tagWND *)v56, (HRGN)1, 0x485u);
        v61 = PsGetCurrentThreadWin32Thread();
        --*(_DWORD *)(v61 + 48);
      }
      v114 = ghrgnInvalid;
      v62 = LogicalToPhysicalInPlaceRgnWorker((const struct tagWND *)v56, &v114, 0);
      v63 = v62;
      if ( (v109 & 0x40) != 0 )
      {
        if ( !v3 && !v62 )
        {
          *(_QWORD *)&rcSrc1.left = ghrgnInvalid;
          goto LABEL_117;
        }
        v89 = 5LL;
        v91 = 0LL;
        v90 = ghrgnInvalidSum;
      }
      else
      {
        v89 = 2LL;
        v90 = ghrgnInvalidSum;
        v91 = ghrgnInvalidSum;
      }
      GreCombineRgn(v90, v114, v91, v89);
      if ( v63 )
      {
        GreDeleteObject(v114);
      }
LABEL_117:
      v109 &= ~0x40u;
LABEL_52:
      v34 += 168LL;
      v111 = --v35;
      if ( v35 < 0 )
      {
        v18 = v117;
        v28 = v124;
        v29 = v120;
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
  if ( (v109 & 0x40) == 0 )
  {
    if ( v115 != *((_DWORD *)v18 + 7) || (v64 = 69, v28 == (struct tagWND *)GetDesktopWindow((__int64)v28)) )
    {
      v64 = 133;
    }
    AtomicExecutionCheck::EnforceConsistency(v33);
    v65 = PsGetCurrentThreadWin32Thread();
    v66 = *(HRGN *)&rcSrc1.left;
    ++*(_DWORD *)(v65 + 48);
    xxxInternalInvalidate(v28, v66, v64);
    v67 = PsGetCurrentThreadWin32Thread();
    --*(_DWORD *)(v67 + 48);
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
    v105 = 0;
    do
    {
      v117 = *(struct tagSMWP **)(8LL * v105 + *(_QWORD *)(v40 + 144));
      v106 = PDEVOBJ::bAllowShareAccess((__int64)&v117);
      SEMOBJEXORSHARED::SEMOBJEXORSHARED((SEMOBJEXORSHARED *)&v123, *((_QWORD *)v41 + 14), v106);
      vSpRedrawSpriteOverlapPresent(*(HDEV *)(*(_QWORD *)(v40 + 144) + 8LL * v105));
      EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v123);
      GreReleaseSemaphoreInternal(v123);
      ++v105;
    }
    while ( v105 < *(_DWORD *)(v40 + 140) );
  }
  else
  {
    v123 = *(_QWORD *)(v40 + 80);
    v42 = PDEVOBJ::bAllowShareAccess((__int64)&v123);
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
  v44 = v116;
  if ( v116 )
  {
    GreSelectVisRgn((__int64)v116, 0LL, 1LL);
    GreGetBounds((__int64)v44, 0LL, 0LL);
  }
LABEL_70:
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  DLT = DLT_WINEVENT::getDLT();
  v46 = &v128;
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v129 = gDomainDummyLock;
  v131 = 0LL;
  v132 = 0;
  v128 = 1;
  v130 = 0;
  do
  {
    v47 = (tagDomLock *)*((_QWORD *)v46 - 1);
    if ( v47 )
    {
      if ( *v46 )
      {
        tagDomLock::LockExclusive(v47);
      }
      else
      {
        tagDomLock::LockShared(v47);
      }
    }
    ++v2;
    v46 += 16;
  }
  while ( !v2 );
  v132 = 1;
  --gdwDeferWinEvent;
  if ( DomainLockRef )
  {
    if ( v128 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
  return v113;
}
