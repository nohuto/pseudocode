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
  int v54; // r15d
  __int64 v55; // r12
  HRGN v56; // rdx
  char v57; // cl
  int v58; // eax
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v60; // rax
  int v61; // eax
  int v62; // r15d
  unsigned int v63; // ebx
  __int64 v64; // rax
  HRGN v65; // rdx
  __int64 v66; // rax
  __int64 RedirectionBitmap; // rax
  __int64 v68; // rcx
  int v69; // r9d
  int v70; // edx
  int v71; // r10d
  int v72; // r8d
  int v73; // ecx
  __int64 v74; // rbx
  const struct tagWND *v75; // r9
  __int64 v76; // rax
  __int64 v77; // r8
  __int64 v78; // r8
  __int64 *v79; // r8
  struct tagWND *StyleWindow; // rax
  __int64 v81; // r9
  __int64 v82; // r8
  __int64 v83; // rcx
  int v84; // edi
  __int64 v85; // rbx
  int v86; // edx
  __int64 v87; // r9
  __int64 v88; // rcx
  __int64 v89; // r8
  unsigned int v90; // ecx
  int v91; // ebx
  __m128i v92; // xmm0
  int v93; // ecx
  int v94; // edx
  __int64 OldRedirectionBitmap; // r8
  int v96; // r10d
  int v97; // r11d
  HDC v98; // r9
  HDC v99; // rax
  int v100; // eax
  int v101; // eax
  char *Spb; // rax
  unsigned int v103; // r15d
  int v104; // eax
  __int64 v105; // [rsp+28h] [rbp-E0h]
  int v106; // [rsp+68h] [rbp-A0h]
  int v107; // [rsp+68h] [rbp-A0h]
  int v108; // [rsp+6Ch] [rbp-9Ch]
  int v109; // [rsp+6Ch] [rbp-9Ch]
  int v110; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v111; // [rsp+70h] [rbp-98h]
  __int64 v112; // [rsp+78h] [rbp-90h] BYREF
  int v113; // [rsp+80h] [rbp-88h]
  HDC v114; // [rsp+88h] [rbp-80h] BYREF
  struct tagSMWP *v115; // [rsp+90h] [rbp-78h] BYREF
  __int64 v116; // [rsp+98h] [rbp-70h]
  struct tagWND *v117; // [rsp+A0h] [rbp-68h] BYREF
  int v118; // [rsp+A8h] [rbp-60h]
  RECT rcSrc2; // [rsp+B8h] [rbp-50h] BYREF
  RECT rcSrc1; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v121; // [rsp+D8h] [rbp-30h] BYREF
  struct tagWND *v122; // [rsp+E0h] [rbp-28h]
  __int128 v123; // [rsp+E8h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+F8h] [rbp-10h] BYREF
  tagDomLock *DomainLockRef; // [rsp+108h] [rbp+0h]
  char v126; // [rsp+110h] [rbp+8h] BYREF
  __int64 v127; // [rsp+118h] [rbp+10h]
  char v128; // [rsp+120h] [rbp+18h]
  __int64 v129; // [rsp+128h] [rbp+20h]
  char v130; // [rsp+130h] [rbp+28h]

  rcDst = 0LL;
  ++gdwDeferWinEvent;
  v115 = (struct tagSMWP *)a1;
  v2 = 0;
  v114 = 0LL;
  v111 = 0;
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 28) - 1;
  v5 = *(__int64 **)(a1 + 40);
  v106 = 0;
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
        v3 = v106;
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
          v3 = ++v106;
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
  v18 = v115;
  if ( !v6 )
  {
    v3 = 0;
  }
  if ( !v3 )
  {
    goto LABEL_79;
  }
  v19 = 0LL;
  v20 = *((_QWORD *)v115 + 5);
  v21 = *((_DWORD *)v115 + 7) - 1;
  v108 = v21;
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
        v21 = v108;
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
    v21 = v108;
    v27 = (__int64 *)v20;
    if ( v19 )
    {
      v27 = v19;
    }
    v19 = v27;
LABEL_36:
    v20 += 168LL;
    v108 = --v21;
  }
  while ( v21 >= 0 );
  v18 = v115;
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
  v122 = v28;
  if ( *(_QWORD *)(gpDispInfo + 32LL) )
  {
    SpbCheck();
  }
  zzzChangeStates(v28, v115);
  v29 = 0;
  v118 = 0;
  v30 = *(_QWORD *)(gptiCurrent + 464LL);
  if ( !v30 || (*(_DWORD *)(**(_QWORD **)(v30 + 8) + 64LL) & 1) == 0 )
  {
    v84 = *((_DWORD *)v115 + 7) - 1;
    v85 = *((_QWORD *)v115 + 5);
    if ( v84 >= 0 )
    {
      do
      {
        if ( *(_QWORD *)v85 )
        {
          if ( (*(_DWORD *)(v85 + 32) & 8) == 0 )
          {
            _HMObjectFromHandle(*(_QWORD *)v85);
            v86 = *(_DWORD *)(v85 + 72);
            if ( v86 || *(_DWORD *)(v85 + 76) )
            {
              v93 = -*(_DWORD *)(v85 + 76);
              v94 = -v86;
              rcSrc2 = *(RECT *)(v85 + 56);
              v92 = (__m128i)rcSrc2;
              rcSrc2.right += v94;
              rcSrc2.bottom += v93;
              rcSrc2.top += v93;
              rcSrc1 = (RECT)v92;
              rcSrc2.left = v94 + _mm_cvtsi128_si32(v92);
              UnionRect(&rcDst, &rcSrc1, &rcSrc2);
              v29 = 1;
            }
          }
        }
        v85 += 168LL;
        --v84;
      }
      while ( v84 >= 0 );
      v18 = v115;
      v118 = v29;
    }
  }
  v31 = 28;
  if ( (*(_BYTE *)(*((_QWORD *)v28 + 5) + 31LL) & 2) == 0 )
  {
    v31 = 26;
  }
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x8000) == 0 )
  {
    v111 = 2;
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
  v107 = 96;
  *(_QWORD *)&rcSrc1.left = ghrgnInvalidSum;
  v113 = 0;
  v109 = v35;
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
      v111 |= 1u;
      v53 = _HMObjectFromHandle(*(_QWORD *)v34);
      v54 = *(_DWORD *)(v34 + 88);
      v55 = v53;
      if ( (*(_BYTE *)(*(_QWORD *)(v53 + 40) + 26LL) & 8) != 0 )
      {
        RedirectionBitmap = GetRedirectionBitmap(v53);
        v68 = *(_QWORD *)(v55 + 40);
        if ( (RedirectionBitmap || (*(_BYTE *)(v68 + 27) & 0x20) != 0)
          && ((*(_DWORD *)(v68 + 232) & 2) != 0 || (*(_DWORD *)(v34 + 156) & 7) != 0) )
        {
          *(_DWORD *)(v55 + 320) |= 0x4000u;
          goto LABEL_91;
        }
LABEL_139:
        *(_DWORD *)(v55 + 320) &= ~0x4000u;
        LOBYTE(v54) = v54 | 8;
      }
      else
      {
LABEL_91:
        if ( !(unsigned int)SwpCalcVisRgn((struct tagWND *)v55, ghrgnVisNew) )
        {
          LOBYTE(v54) = v54 | 1;
        }
        if ( *(_QWORD *)(gpDispInfo + 32LL) )
        {
          SpbCheckRect((struct tagWND *)v55, (struct tagRECT *)(*(_QWORD *)(v55 + 40) + 88LL), 1LL);
        }
        if ( (v54 & 3) == 0 && *(_QWORD *)(*(_QWORD *)(v55 + 40) + 136LL) != 1LL )
        {
          v69 = *(_DWORD *)(v34 + 64);
          v70 = *(_DWORD *)(v34 + 56);
          if ( v69 > v70 )
          {
            v71 = *(_DWORD *)(v34 + 68);
            v72 = *(_DWORD *)(v34 + 60);
            if ( v71 > v72 )
            {
              v73 = *(_DWORD *)(v34 + 76);
              LODWORD(v105) = v71 - v73;
              GreSetRectRgn(
                ghrgnSWP1,
                (unsigned int)(v70 - *(_DWORD *)(v34 + 72)),
                (unsigned int)(v72 - v73),
                (unsigned int)(v69 - *(_DWORD *)(v34 + 72)),
                v105);
              if ( (unsigned int)GreCombineRgn(ghrgnValid, ghrgnSWP1, *(_QWORD *)(v34 + 96), 1LL) >= 2
                && ((v107 & 0x20) != 0 || (unsigned int)GreCombineRgn(ghrgnValid, ghrgnValid, ghrgnValidSum, 4LL) > 1) )
              {
                if ( *(_QWORD *)(v34 + 72) )
                {
                  GreOffsetRgn(ghrgnValid, *(unsigned int *)(v34 + 72), *(unsigned int *)(v34 + 76));
                }
                v74 = v55;
                v75 = 0LL;
                v116 = v55;
                do
                {
                  v76 = *(_QWORD *)(v74 + 40);
                  v77 = *(_QWORD *)(v76 + 136);
                  if ( v77 == 1 )
                  {
                    goto LABEL_175;
                  }
                  if ( v77 )
                  {
                    v117 = *(struct tagWND **)(v76 + 136);
                    if ( v75 )
                    {
                      v91 = PhysicalToLogicalInPlaceRgn(v75, (__int64 *)&v117);
                      LODWORD(v112) = GreCombineRgn(ghrgnValid, ghrgnValid, (__int64)v117, 4LL);
                      v90 = v112;
                      if ( v91 )
                      {
                        GreDeleteObject((__int64)v117);
                        v90 = v112;
                      }
                      v74 = v116;
                    }
                    else
                    {
                      v90 = GreCombineRgn(ghrgnValid, ghrgnValid, v77, 4LL);
                    }
                    if ( v90 < 2 )
                    {
                      goto LABEL_175;
                    }
                    v75 = (const struct tagWND *)v74;
                  }
                  v74 = *(_QWORD *)(v74 + 104);
                  v116 = v74;
                }
                while ( v74 && (*(_BYTE *)(*(_QWORD *)(v74 + 40) + 31LL) & 2) == 0 );
                v78 = *(_QWORD *)(v34 + 120);
                if ( v78 && (unsigned int)GreCombineRgn(ghrgnValid, ghrgnValid, v78, 4LL) < 2 )
                {
LABEL_175:
                  v35 = v109;
                  goto LABEL_97;
                }
                v35 = v109;
                if ( (unsigned int)GreCombineRgn(ghrgnValid, ghrgnValid, ghrgnVisNew, 1LL) > 1 )
                {
                  goto LABEL_98;
                }
              }
            }
          }
        }
LABEL_97:
        LOBYTE(v54) = v54 | 4;
LABEL_98:
        if ( (v54 & 4) == 0 && (*(_DWORD *)(v34 + 72) || *(_DWORD *)(v34 + 76)) )
        {
          StyleWindow = (struct tagWND *)GetStyleWindow(v55, 2568);
          v117 = StyleWindow;
          if ( StyleWindow && (v116 = GetRedirectionBitmap((__int64)StyleWindow)) != 0 )
          {
            if ( (struct tagWND *)v55 == v117 )
            {
              if ( (*(_DWORD *)(v34 + 156) & 1) != 0
                || *(_DWORD *)(v34 + 72) != *(_DWORD *)(v34 + 16) - *(_DWORD *)(v34 + 80)
                || *(_DWORD *)(v34 + 76) != *(_DWORD *)(v34 + 20) - *(_DWORD *)(v34 + 84) )
              {
                OldRedirectionBitmap = GetOldRedirectionBitmap((__int64)v117);
                v96 = -*(_DWORD *)(v34 + 76);
                v97 = -*(_DWORD *)(v34 + 72);
                LODWORD(v112) = *(_DWORD *)(v34 + 84);
                v110 = *(_DWORD *)(v34 + 80);
                *(_QWORD *)&rcSrc2.left = ghrgnValid;
                if ( OldRedirectionBitmap )
                {
                  v98 = (HDC)ghdcMem;
                }
                else
                {
                  v98 = (HDC)ghdcMem2;
                  OldRedirectionBitmap = v116;
                }
                UpdateSpriteArea(
                  v117,
                  v116,
                  OldRedirectionBitmap,
                  v98,
                  ghdcMem2,
                  *(__int64 *)&rcSrc2.left,
                  (_OWORD *)(v34 + 56),
                  v97,
                  v96,
                  v110,
                  v112);
              }
            }
            else
            {
              UpdateSpriteArea(
                v117,
                v116,
                v116,
                ghdcMem,
                ghdcMem,
                ghrgnValid,
                (_OWORD *)(v34 + 56),
                -*(_DWORD *)(v34 + 72),
                -*(_DWORD *)(v34 + 76),
                *(_DWORD *)(*((_QWORD *)v117 + 5) + 88LL),
                *(_DWORD *)(*((_QWORD *)v117 + 5) + 92LL));
            }
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 26LL) & 8) == 0 )
          {
            v99 = v114;
            if ( !v114 )
            {
              v99 = *(HDC *)(gpDispInfo + 56LL);
              v114 = v99;
            }
            GreHintDCWnd((__int64)v99, *(_QWORD *)v55, 0LL, 0, 0);
            GreSelectVisRgn((__int64)v114, ghrgnValid, 2LL);
            NtGdiBitBltInternal(
              v114,
              *(_DWORD *)(v34 + 56),
              *(_DWORD *)(v34 + 60),
              *(_DWORD *)(v34 + 64) - *(_DWORD *)(v34 + 56),
              *(_DWORD *)(v34 + 68) - *(_DWORD *)(v34 + 60),
              v114,
              *(_DWORD *)(v34 + 56) - *(_DWORD *)(v34 + 72),
              *(_DWORD *)(v34 + 60) - *(_DWORD *)(v34 + 76),
              13369376,
              0,
              1);
            GreHintDCWnd((__int64)v114, 0LL, 0LL, 0, 0);
          }
        }
        if ( *(char *)(*(_QWORD *)(v55 + 40) + 16LL) >= 0
          || (v54 & 2) != 0
          || !CombineOldNewVis(ghrgnInvalid, *(HRGN *)(v34 + 96), ghrgnVisNew, 4LL, v54) )
        {
          v56 = *(HRGN *)(v34 + 96);
          if ( v56 )
          {
            if ( !CombineOldNewVis(ghrgnInvalid, v56, ghrgnVisNew, 2LL, v54) )
            {
              goto LABEL_139;
            }
          }
          else
          {
            v123 = *(_OWORD *)(*(_QWORD *)(v36 + 40) + 88LL);
            TransformRectBetweenCoordinateSpaces((__int64)&v123, (__int64)&v123, v55, v36);
            SetRectRgnIndirect(ghrgnInvalid, (__int64)&v123);
          }
LABEL_102:
          v57 = v107;
        }
        else
        {
          v100 = RestoreSpb((__int64 *)v55, ghrgnInvalid, &v114);
          if ( v100 )
          {
            v57 = v107;
            if ( v100 == 2 && (v107 & 0x20) == 0 )
            {
              GreCombineRgn(ghrgnValidSum, ghrgnValidSum, ghrgnInvalid, 4LL);
              v57 = v107;
            }
            if ( (v54 & 1) == 0 )
            {
              goto LABEL_220;
            }
          }
          else
          {
            if ( (v54 & 1) != 0 )
            {
              goto LABEL_139;
            }
LABEL_220:
            GreCombineRgn(ghrgnInvalid, ghrgnInvalid, ghrgnVisNew, 2LL);
            v57 = v107;
          }
          if ( (v54 & 0x20) == 0 )
          {
            if ( (unsigned int)GreCombineRgn(ghrgnValid, ghrgnValid, ghrgnInvalid, 4LL) <= 1 )
            {
              LOBYTE(v54) = v54 | 0x20;
            }
            goto LABEL_102;
          }
        }
        v58 = v54 & 4;
        LODWORD(v112) = v58;
        if ( (v54 & 4) == 0 )
        {
          if ( (v57 & 0x20) != 0 )
          {
            v81 = 5LL;
            v82 = 0LL;
            v83 = ghrgnValidSum;
          }
          else
          {
            v81 = 2LL;
            v83 = ghrgnValidSum;
            v82 = ghrgnValidSum;
          }
          GreCombineRgn(v83, ghrgnValid, v82, v81);
          v58 = v112;
          v57 = v107 & 0xDF;
          v107 &= ~0x20u;
        }
        if ( (v57 & 0x20) != 0 )
        {
          if ( v58 )
          {
            goto LABEL_106;
          }
          v79 = (__int64 *)ghrgnValid;
        }
        else
        {
          v79 = (__int64 *)ghrgnValidSum;
        }
        if ( (unsigned int)GreCombineRgn(ghrgnInvalid, ghrgnInvalid, *v79, 4LL) <= 1 )
        {
          goto LABEL_139;
        }
      }
LABEL_106:
      if ( *(char *)(*(_QWORD *)(v55 + 40) + 16LL) < 0 )
      {
        v101 = *(_DWORD *)(v34 + 32);
        if ( (v101 & 0x40) == 0 && (v101 & 0x87) != 7 )
        {
          Spb = (char *)FindSpb((__int64 *)v55);
          FreeSpb(Spb);
        }
      }
      v33 = *(AtomicExecutionCheck **)(v34 + 96);
      if ( v33 )
      {
        GreDeleteObject((__int64)v33);
        *(_QWORD *)(v34 + 96) = 0LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 21LL) & 1) == 0 && (*(_DWORD *)(v34 + 32) & 0x40) != 0 )
      {
        ++v113;
      }
      if ( (v54 & 8) != 0 )
      {
        goto LABEL_52;
      }
      if ( (v54 & 5) == 4 )
      {
        AtomicExecutionCheck::EnforceConsistency(v33);
        CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
        ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
        xxxInternalInvalidate((struct tagWND *)v55, (HRGN)1, 0x485u);
        v60 = PsGetCurrentThreadWin32Thread();
        --*(_DWORD *)(v60 + 48);
      }
      v112 = ghrgnInvalid;
      v61 = LogicalToPhysicalInPlaceRgnWorker((const struct tagWND *)v55, &v112, 0);
      v62 = v61;
      if ( (v107 & 0x40) != 0 )
      {
        if ( !v3 && !v61 )
        {
          *(_QWORD *)&rcSrc1.left = ghrgnInvalid;
          goto LABEL_117;
        }
        v87 = 5LL;
        v89 = 0LL;
        v88 = ghrgnInvalidSum;
      }
      else
      {
        v87 = 2LL;
        v88 = ghrgnInvalidSum;
        v89 = ghrgnInvalidSum;
      }
      GreCombineRgn(v88, v112, v89, v87);
      if ( v62 )
      {
        GreDeleteObject(v112);
      }
LABEL_117:
      v107 &= ~0x40u;
LABEL_52:
      v34 += 168LL;
      v109 = --v35;
      if ( v35 < 0 )
      {
        v18 = v115;
        v28 = v122;
        v29 = v118;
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
  if ( (v107 & 0x40) == 0 )
  {
    if ( v113 != *((_DWORD *)v18 + 7) || (v63 = 69, v28 == (struct tagWND *)GetDesktopWindow((__int64)v28)) )
    {
      v63 = 133;
    }
    AtomicExecutionCheck::EnforceConsistency(v33);
    v64 = PsGetCurrentThreadWin32Thread();
    v65 = *(HRGN *)&rcSrc1.left;
    ++*(_DWORD *)(v64 + 48);
    xxxInternalInvalidate(v28, v65, v63);
    v66 = PsGetCurrentThreadWin32Thread();
    --*(_DWORD *)(v66 + 48);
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
    v103 = 0;
    do
    {
      v115 = *(struct tagSMWP **)(8LL * v103 + *(_QWORD *)(v40 + 144));
      v104 = PDEVOBJ::bAllowShareAccess((__int64)&v115);
      SEMOBJEXORSHARED::SEMOBJEXORSHARED((SEMOBJEXORSHARED *)&v121, *((_QWORD *)v41 + 14), v104);
      vSpRedrawSpriteOverlapPresent(*(HDEV *)(*(_QWORD *)(v40 + 144) + 8LL * v103));
      EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v121);
      GreReleaseSemaphoreInternal(v121);
      ++v103;
    }
    while ( v103 < *(_DWORD *)(v40 + 140) );
  }
  else
  {
    v121 = *(_QWORD *)(v40 + 80);
    v42 = PDEVOBJ::bAllowShareAccess((__int64)&v121);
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
  v44 = v114;
  if ( v114 )
  {
    GreSelectVisRgn((__int64)v114, 0LL, 1LL);
    GreGetBounds((__int64)v44, 0LL, 0LL);
  }
LABEL_70:
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  DLT = DLT_WINEVENT::getDLT();
  v46 = &v126;
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v127 = gDomainDummyLock;
  v129 = 0LL;
  v130 = 0;
  v126 = 1;
  v128 = 0;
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
  v130 = 1;
  --gdwDeferWinEvent;
  if ( DomainLockRef )
  {
    if ( v126 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
  return v111;
}
