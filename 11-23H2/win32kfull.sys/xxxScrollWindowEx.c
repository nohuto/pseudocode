/*
 * XREFs of xxxScrollWindowEx
 * Callers:
 *     NtUserScrollWindowEx
 *     xxxMNSetTop
 *     xxxMNUpdateShownMenu
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _IsDescendant
 *     GetDCOrgOnScreen
 *     GetRect
 *     GreTransformPoints
 *     IntersectRect
 *     IsVisible
 *     MirrorRegion
 *     OffsetChildren
 *     SpbCheckRect
 *     ThreadLockExchangeAlways
 *     UnionRect
 *     xxxInternalInvalidate
 *     xxxRedrawWindow
 *     xxxSendTransformableMessageTimeout
 *     zzzEndDeferWinEventNotify
 *     zzzInternalHideCaret
 *     zzzInternalShowCaret
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxScrollWindowEx(
        struct tagWND *a1,
        int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8)
{
  int v8; // r10d
  HRGN v9; // r11
  __int64 v10; // r14
  int v11; // r12d
  HWND v12; // rbx
  __int64 v14; // rax
  int v15; // edx
  int v16; // edx
  __int64 v17; // r9
  __int16 v18; // si
  int v19; // edi
  int v21; // eax
  DWORD v22; // edi
  HDC v23; // rdx
  HDC DCEx; // r15
  unsigned int v25; // r15d
  unsigned int v26; // r12d
  int v27; // edi
  HWND v28; // rdi
  __int64 v29; // rax
  HRGN v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // edx
  unsigned int v33; // eax
  int *v34; // r13
  bool v35; // zf
  int v36; // edx
  int v37; // eax
  int v38; // eax
  _DWORD *v39; // r13
  RECT v40; // xmm0
  LONG left; // r8d
  __int64 v42; // rax
  int v43; // ecx
  int v44; // edx
  int v45; // edi
  LONG v46; // edx
  int v47; // ecx
  __int64 v48; // rax
  int v49; // edx
  int v50; // r8d
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 DesktopWindow; // rax
  unsigned int v55; // ecx
  __int64 v56; // rcx
  __int64 v57; // rcx
  ULONG_PTR i; // rdi
  int v59; // [rsp+50h] [rbp-B0h]
  _BYTE v60[4]; // [rsp+54h] [rbp-ACh] BYREF
  int v61; // [rsp+58h] [rbp-A8h]
  int v62; // [rsp+5Ch] [rbp-A4h]
  int v63; // [rsp+60h] [rbp-A0h]
  _DWORD *v64; // [rsp+68h] [rbp-98h]
  HRGN v65; // [rsp+70h] [rbp-90h]
  HWND hWnd[2]; // [rsp+78h] [rbp-88h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp-70h] BYREF
  int v68; // [rsp+A0h] [rbp-60h]
  unsigned int v69; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v70; // [rsp+ACh] [rbp-54h]
  int v71; // [rsp+B0h] [rbp-50h] BYREF
  int v72; // [rsp+B4h] [rbp-4Ch]
  int v73; // [rsp+B8h] [rbp-48h]
  unsigned int v74; // [rsp+BCh] [rbp-44h]
  int v75; // [rsp+C0h] [rbp-40h]
  int v76; // [rsp+C4h] [rbp-3Ch]
  tagRECT v77; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v78; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v79; // [rsp+E8h] [rbp-18h]
  __int128 v80; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v81; // [rsp+100h] [rbp+0h]
  RECT v82; // [rsp+110h] [rbp+10h] BYREF
  tagRECT rcSrc1; // [rsp+120h] [rbp+20h] BYREF
  RECT rcSrc2; // [rsp+130h] [rbp+30h] BYREF
  __int128 v85; // [rsp+140h] [rbp+40h] BYREF

  v63 = 0;
  v8 = 0;
  v69 = 0;
  v70 = 0;
  v9 = (HRGN)a6;
  v10 = 0LL;
  v11 = a2;
  v81 = 0LL;
  v12 = (HWND)a1;
  v79 = 0LL;
  v64 = a4;
  v62 = a3;
  v61 = a2;
  *(_QWORD *)&v77.left = a4;
  *(_QWORD *)&rcSrc1.left = a5;
  v65 = (HRGN)a6;
  *(_QWORD *)&rcDst.left = a7;
  v59 = 0;
  v82 = 0LL;
  rcSrc2 = 0LL;
  v80 = 0LL;
  v78 = 0LL;
  if ( !a1 )
  {
    v14 = *(_QWORD *)(gptiCurrent + 464LL);
    v63 = 1;
    v12 = *(HWND *)(*(_QWORD *)(v14 + 8) + 24LL);
  }
  if ( (*(_BYTE *)(*((_QWORD *)v12 + 5) + 26LL) & 0x40) != 0 )
  {
    v11 = -a2;
    v61 = -a2;
    MirrorRegion((__int64)v12, a6, 1);
    if ( a4 )
    {
      v15 = *(_DWORD *)(*((_QWORD *)v12 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v12 + 5) + 104LL) - *a4;
      *a4 = *(_DWORD *)(*((_QWORD *)v12 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v12 + 5) + 104LL) - a4[2];
      a4[2] = v15;
    }
    v9 = v65;
    v8 = 0;
    if ( a5 )
    {
      v16 = *(_DWORD *)(*((_QWORD *)v12 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v12 + 5) + 104LL) - *a5;
      *a5 = *(_DWORD *)(*((_QWORD *)v12 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v12 + 5) + 104LL) - a5[2];
      a5[2] = v16;
    }
  }
  if ( !(v11 | v62) )
  {
    goto LABEL_25;
  }
  if ( (unsigned int)IsVisible((__int64)v12) )
  {
    v18 = a8;
    goto LABEL_15;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v12 + 5) + 31LL) & 0x20) != 0 )
  {
LABEL_25:
    v18 = a8;
  }
  else
  {
    v18 = a8;
    if ( (a8 & 1) != 0 && !v17 )
    {
      v8 = 1;
      v18 = a8 & 0xFFFD;
      v59 = 1;
    }
  }
  if ( v9 )
  {
    SetEmptyRgn((__int64)v9);
    v8 = v59;
  }
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( !v8 )
  {
    return 1LL;
  }
LABEL_15:
  ++gdwDeferWinEvent;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v60);
  v68 = 0;
  if ( v63 )
  {
    ThreadLock((__int64)v12, (__int64)&v80);
  }
  if ( !v59 )
  {
    v10 = *(_QWORD *)(gptiCurrent + 440LL) + 304LL;
    if ( *(_QWORD *)v10 )
    {
      if ( (unsigned int)IsDescendant(*(_QWORD *)v10, (__int64)v12) )
      {
        v68 = 1;
        zzzInternalHideCaret();
      }
    }
  }
  v75 = v18 & 1;
  if ( v18 < 0 )
  {
    v19 = (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v12 + 17) + 8LL) + 8LL) & 0x60) != 0 ? 0x10000 : 65538;
    if ( (v18 & 1) != 0 && (*(_BYTE *)(*((_QWORD *)v12 + 5) + 31LL) & 2) != 0 )
    {
      v19 = 589826;
    }
  }
  else
  {
    v21 = 65538;
    if ( (v18 & 1) != 0 )
    {
      v21 = 589826;
    }
    v19 = v21;
  }
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  v22 = v19 | 0x40000000;
  DCEx = _GetDCEx(v12, 0LL, v22);
  hWnd[0] = (HWND)DCEx;
  v76 = v18 & 2;
  if ( (v18 & 2) != 0 )
  {
    GetDCOrgOnScreen((__int64)DCEx, &v69);
    if ( !v65 )
    {
      v65 = (HRGN)ghrgnSW;
    }
  }
  if ( !v64 )
  {
    *(_QWORD *)&v77.left = &rcSrc2;
    GetRect((const struct tagWND *)v12, (__int64)&rcSrc2, 17);
    if ( (v22 & 2) == 0 )
    {
      GreTransformPoints((__int64)DCEx, (__int64)&rcSrc2, (__int64)&rcSrc2, 2, 0);
    }
  }
  v25 = v11;
  v26 = v62;
  v82 = *(RECT *)*(_QWORD *)&v77.left;
  v27 = v22 & 2;
  if ( !v27 )
  {
    GreTransformPoints((__int64)hWnd[0], (__int64)&v82, (__int64)&v82, 2, 1);
    v72 = 0;
    v71 = 0;
    v73 = v61;
    v74 = v26;
    GreTransformPoints((__int64)hWnd[0], (__int64)&v71, (__int64)&v71, 2, 1);
    v25 = v73 - v71;
    v26 = v74 - v72;
  }
  if ( v59 )
  {
    v28 = hWnd[0];
    v61 = 1;
  }
  else
  {
    v29 = *((_QWORD *)v12 + 5);
    v30 = *(HRGN *)(v29 + 136);
    if ( v18 < 0 && (*(_BYTE *)(v29 + 21) & 1) == 0 )
    {
      if ( (unsigned __int64)v30 > 1 )
      {
        v85 = 0LL;
        if ( (unsigned int)GreGetRgnBox((__int64)v30, (__int64)&v85) )
        {
          v31 = *((_QWORD *)v12 + 5);
          v32 = v26 - *(_DWORD *)(v31 + 108);
          v33 = v25 - *(_DWORD *)(v31 + 104);
          HIDWORD(v85) += v32;
          DWORD1(v85) += v32;
          LODWORD(v85) = v33 + v85;
          DWORD2(v85) += v33;
          xxxRedrawWindow((struct tagWND *)v12, (int *)&v85, 0LL, 133);
        }
      }
      v30 = 0LL;
    }
    v34 = *(int **)&rcDst.left;
    v35 = v27 == 0;
    v28 = hWnd[0];
    v61 = InternalScrollDC(
            (struct tagWND *)v12,
            (HDC)hWnd[0],
            v61,
            v62,
            *(struct tagRECT **)&v77.left,
            *(struct tagRECT **)&rcSrc1.left,
            v30,
            v65,
            *(struct tagRECT **)&rcDst.left,
            v35);
    if ( v34 )
    {
      v23 = (HDC)*((_QWORD *)v12 + 5);
      if ( (*((_BYTE *)v23 + 26) & 0x40) != 0 )
      {
        v36 = *((_DWORD *)v23 + 28) - *((_DWORD *)v23 + 26);
        v37 = v36 - v34[2];
        v23 = (HDC)(unsigned int)(v36 - *v34);
        *v34 = v37;
        v34[2] = (int)v23;
      }
    }
  }
  _ReleaseDC(v28, v23);
  v38 = v59;
  v39 = v64;
  if ( !v59 )
  {
    if ( *(_QWORD *)(gpDispInfo + 32LL) )
    {
      if ( v64 )
      {
        if ( v12 == (HWND)GetDesktopWindow((__int64)v12) )
        {
          v40 = v82;
          rcSrc2 = v82;
          left = v82.left;
        }
        else
        {
          v42 = *((_QWORD *)v12 + 5);
          v43 = *(_DWORD *)(v42 + 104);
          left = v43 + v82.left;
          v44 = *(_DWORD *)(v42 + 108);
          rcSrc2.right = v82.right + v43;
          rcSrc2.left = v43 + v82.left;
          rcSrc2.top = v44 + v82.top;
          rcSrc2.bottom = v44 + v82.bottom;
          v40 = rcSrc2;
        }
        rcDst.right = v25 + v40.right;
        rcDst.bottom = v26 + v40.bottom;
        rcDst.top = v26 + v40.top;
        rcDst.left = left + v25;
        UnionRect(&rcDst, &rcDst, &rcSrc2);
      }
      else
      {
        rcDst = *(tagRECT *)(*((_QWORD *)v12 + 5) + 104LL);
      }
      SpbCheckRect((struct tagWND *)v12, &rcDst, 0LL);
    }
    v38 = 0;
  }
  v45 = v75;
  if ( !v75 )
  {
    goto LABEL_76;
  }
  rcSrc1 = 0LL;
  if ( v38 || v12 != *(HWND *)v10 )
  {
LABEL_70:
    if ( !v39 )
    {
      goto LABEL_74;
    }
    goto LABEL_71;
  }
  if ( !v39
    || (v46 = *(_DWORD *)(v10 + 24),
        rcSrc1.left = *(_DWORD *)(v10 + 20),
        rcSrc1.right = *(_DWORD *)(v10 + 32) + rcSrc1.left,
        v47 = *(_DWORD *)(v10 + 28),
        rcSrc1.top = v46,
        rcSrc1.bottom = v46 + v47,
        IntersectRect(&rcSrc1, &rcSrc1, &v82)) )
  {
    *(_DWORD *)(v10 + 20) += v25;
    *(_DWORD *)(v10 + 24) += v26;
    goto LABEL_70;
  }
LABEL_71:
  if ( v12 == (HWND)GetDesktopWindow((__int64)v12) )
  {
    rcSrc1 = v82;
  }
  else
  {
    v48 = *((_QWORD *)v12 + 5);
    v49 = *(_DWORD *)(v48 + 104);
    v50 = *(_DWORD *)(v48 + 108);
    rcSrc1.left = v49 + v82.left;
    rcSrc1.right = v49 + v82.right;
    rcSrc1.top = v50 + v82.top;
    rcSrc1.bottom = v50 + v82.bottom;
  }
LABEL_74:
  if ( *((_QWORD *)v12 + 14) )
  {
    OffsetChildren((struct tagWND *)v12, v25, v26, (const RECT *)((unsigned __int64)&rcSrc1 & -(__int64)(v39 != 0LL)));
    zzzLockDisplayAreaAndInvalidateDCCache(
      (__int64)v12,
      (*(_BYTE *)(*((_QWORD *)v12 + 5) + 31LL) & 2) != 0 ? 4 : 2,
      0LL);
  }
LABEL_76:
  if ( v76 )
  {
    if ( v65 != (HRGN)ghrgnSW )
    {
      GreCombineRgn(ghrgnSW, (__int64)v65, 0LL, 5LL);
    }
    GreOffsetRgn(ghrgnSW, v69, v70);
    xxxInternalInvalidate((struct tagWND *)v12, ghrgnSW, v18 & 4 | 0x81);
  }
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v60);
  zzzEndDeferWinEventNotify();
  if ( v45 )
  {
    v77 = 0LL;
    *(_OWORD *)hWnd = 0LL;
    if ( v39 )
    {
      DesktopWindow = GetDesktopWindow((__int64)v12);
      if ( v51 == DesktopWindow )
      {
        LODWORD(hWnd[0]) = v25 + v82.left;
        LODWORD(hWnd[1]) = v25 + v82.right;
        HIDWORD(hWnd[0]) = v26 + v82.top;
        v55 = v26 + v82.bottom;
      }
      else
      {
        v56 = *(_QWORD *)(v51 + 40);
        v51 = v25 + *(_DWORD *)(v56 + 104);
        v53 = v26 + *(_DWORD *)(v56 + 108);
        LODWORD(hWnd[0]) = v51 + v82.left;
        LODWORD(hWnd[1]) = v51 + v82.right;
        HIDWORD(hWnd[0]) = v53 + v82.top;
        v55 = v53 + v82.bottom;
      }
      HIDWORD(hWnd[1]) = v55;
    }
    v57 = gptiCurrent;
    *(_QWORD *)&v78 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v78;
    *((_QWORD *)&v78 + 1) = 0LL;
    for ( i = *((_QWORD *)v12 + 14); i; i = *(_QWORD *)(i + 88) )
    {
      if ( !v39 || IntersectRect(&v77, (const RECT *)hWnd, (const RECT *)(*(_QWORD *)(i + 40) + 88LL)) )
      {
        ThreadLockExchangeAlways(i, (__int64)&v78);
        GetDesktopWindow((__int64)v12);
        _InterlockedIncrement(&glSendMessage);
        xxxSendTransformableMessageTimeout(i, 0, 0, 0LL, 1, 0);
      }
    }
    ThreadUnlock1(v57, v51, v53);
  }
  if ( v68 )
  {
    zzzInternalShowCaret();
  }
  if ( v63 )
  {
    ThreadUnlock1(v52, v51, v53);
  }
  return (unsigned int)v61;
}
