/*
 * XREFs of ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 * Callers:
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     ?_TTUpdateBestTarget@@YAXPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagWND@@IPEBUtagPOINT@@PEAUtagRECT@@HU4@K@Z
 *     ?_TTWindowPenalty@@YAIPEAUtagWND@@PEAUtagPNTRWINDOWHITTTESTARGS@@I@Z
 *     ?BasicTargetingWindowHitTest@@YAHPEAUtagWND@@UtagPOINT@@PEBUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@3PEAIPEAU2@W4tagTARGETING_PROPERTY@@K@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindow@@YAHPEBUtagWND@@@Z
 *     ?TTBetterTarget@@YAHPEAUtagWND@@IPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagRECT@@K@Z
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHK@Z
 *     ?xxxPointerInsideNCTargeting@@YAXPEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@K@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHK@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     __security_check_cookie
 *     IntersectRect
 *     PtInRect
 *     SizeBoxHwnd
 *     TouchTargetingRankForRect
 *     TouchTargetingRankForRectDeep
 */

__int64 __fastcall xxxTargetingHitTest(
        const struct tagWND *a1,
        struct tagPOINT a2,
        struct tagPOINT a3,
        __int64 a4,
        _DWORD *a5,
        RECT *a6,
        unsigned int a7,
        int a8)
{
  _DWORD *v8; // r11
  bool v9; // zf
  unsigned int v10; // r13d
  __int64 v11; // r10
  tagRECT *v12; // r8
  int v14; // edi
  const struct tagWND *v16; // rsi
  __int64 v17; // r12
  __int64 v18; // r9
  bool v19; // cf
  int v20; // eax
  __int64 v21; // rdx
  LONG x; // edi
  tagRECT *v23; // rcx
  struct tagPOINT v24; // r8
  const RECT *v25; // r8
  HWND v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  HWND v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned int v35; // r15d
  __int64 v36; // r8
  const RECT *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  unsigned int v42; // r15d
  __int64 v43; // rdx
  unsigned __int8 *v44; // rdx
  __int64 v45; // rax
  int v47; // [rsp+50h] [rbp-A1h] BYREF
  unsigned int v48; // [rsp+54h] [rbp-9Dh] BYREF
  struct tagRECT *v49; // [rsp+58h] [rbp-99h] BYREF
  struct tagPOINT v50; // [rsp+60h] [rbp-91h] BYREF
  RECT *lprcSrc2; // [rsp+68h] [rbp-89h]
  struct tagPOINT v52; // [rsp+70h] [rbp-81h] BYREF
  RECT rcSrc2; // [rsp+80h] [rbp-71h] BYREF
  POINT pt; // [rsp+90h] [rbp-61h] BYREF
  struct tagRECT v55; // [rsp+A0h] [rbp-51h] BYREF
  _DWORD *v56; // [rsp+B0h] [rbp-41h]
  __int128 v57; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-29h]
  tagRECT rcDst; // [rsp+D0h] [rbp-21h] BYREF

  v8 = a5;
  v9 = *(_DWORD *)(a4 + 88) == 1;
  v10 = -2;
  v11 = (__int64)a3;
  v50 = a3;
  v12 = a6;
  v14 = 17;
  v56 = a5;
  lprcSrc2 = a6;
  v16 = a1;
  v49 = (struct tagRECT *)a7;
  v47 = -2;
  v17 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v52 = 0LL;
  v48 = 0;
  if ( v9
    && !PtInRect((const RECT *)(*((_QWORD *)a1 + 5) + 88LL), (POINT)v11)
    && (_WORD)a7 != 3
    && (*(_BYTE *)(v18 + 30) & 4) == 0 )
  {
    return v17;
  }
  rcDst = *v12;
  if ( !(unsigned int)BasicTargetingWindowHitTest(
                        v16,
                        v11,
                        a4,
                        v8,
                        &rcDst,
                        (_DWORD *)&v49 + 1,
                        &v48,
                        (int *)&v52,
                        a8,
                        a7) )
  {
    return v17;
  }
  if ( (unsigned int)IsCompositionInputWindow(v16) )
  {
    v19 = (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v16) != 0;
    v20 = 1;
    v10 = v19 ? -2 : 1;
    v47 = v10;
  }
  else
  {
    v20 = HIDWORD(v49);
  }
  HIDWORD(v49) = v20;
  if ( v20 )
  {
    v42 = v48;
    goto LABEL_59;
  }
  v21 = *((_QWORD *)v16 + 5);
  x = v52.x;
  if ( (*(_BYTE *)(v21 + 31) & 0x20) != 0 )
  {
    goto LABEL_45;
  }
  pt.y = v50.y + v52.y;
  pt.x = v50.x + v52.x;
  if ( !PtInRect((const RECT *)(v21 + 104), pt) )
  {
    if ( *(_DWORD *)(a4 + 88) == 1 )
    {
      goto LABEL_45;
    }
    v25 = *(const RECT **)(a4 + 40);
    rcDst = *v23;
    rcSrc2 = rcDst;
    if ( (unsigned __int16)TouchTargetingRankForRect(&rcSrc2, &rcDst, v25, 0LL, 0LL, a7) > 0xFFDu )
    {
      goto LABEL_45;
    }
    v24 = v50;
  }
  if ( *(_DWORD *)(a4 + 88) == 1 )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(a4 + 40) + 176LL)
      || (xxxSendNCHitTest((__int64 *)v16, a2, v24, &v52, &v47, (struct tagPNTRWINDOWHITTTESTARGS *)a4),
          v10 = v47,
          ((v47 + 1) & 0xFFFFFFFD) == 0) )
    {
      rcDst = *lprcSrc2;
      xxxPointerInsideNCTargeting(v16, a2, (struct tagPNTRWINDOWHITTTESTARGS *)a4, &rcDst, a7);
    }
  }
  if ( v10 != -2 && v10 != 1 )
  {
    ThreadLock(*((_QWORD *)v16 + 14), (__int64)&v57);
    if ( *(_DWORD *)(a4 + 84) )
    {
      *(struct tagPOINT *)&rcSrc2.left = v50;
      LogicalToPhysicalDPIPoint((__int64)&rcSrc2, (__int64)&v50, *(unsigned int *)(*((_QWORD *)v16 + 5) + 288LL), 0LL);
      v26 = xxxDCEWindowHitTest(
              *((struct tagWND **)v16 + 14),
              *(_DWORD *)a4,
              *(_QWORD *)(a4 + 8),
              *(_QWORD *)(a4 + 16),
              *(struct tagPOINT *)&rcSrc2.left,
              (int *)(a4 + 32),
              *(_DWORD *)(a4 + 36));
    }
    else
    {
      v26 = xxxWindowHitTest(*((struct tagWND **)v16 + 14), v50, (int *)(a4 + 32), *(_DWORD *)(a4 + 36));
    }
    v17 = (__int64)v26;
    if ( v26 )
    {
      v30 = ValidateHwnd((__int64)v26);
      *(_QWORD *)&rcSrc2.left = v30;
      v28 = v30;
      if ( v30 )
      {
        *v56 = 1;
        rcDst = *lprcSrc2;
        TransformRectBetweenCoordinateSpaces((__int64)&rcDst, (__int64)lprcSrc2, v30, (__int64)v16);
        v55 = rcDst;
        _TTUpdateBestTarget(
          (struct tagPNTRWINDOWHITTTESTARGS *)a4,
          *(struct tagWND **)&rcSrc2.left,
          0,
          0LL,
          0LL,
          0,
          &v55,
          a7);
      }
    }
    ThreadUnlock1(v28, v27, v29);
    goto LABEL_42;
  }
  if ( a7 != 2 )
  {
    v37 = (const RECT *)(*((_QWORD *)v16 + 5) + 104LL);
    rcDst = 0LL;
    if ( IntersectRect(&rcDst, v37, lprcSrc2) )
    {
      ++*(_DWORD *)(a4 + 88);
      ThreadLock(*((_QWORD *)v16 + 14), (__int64)&v57);
      v38 = *((_QWORD *)v16 + 14);
      v55 = rcDst;
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))xxxWindowHitTestWithTargeting)(
              v38,
              v50,
              a4,
              &v55,
              (unsigned __int16)a7);
      ThreadUnlock1(v40, v39, v41);
      --*(_DWORD *)(a4 + 88);
LABEL_42:
      v35 = v48;
      goto LABEL_43;
    }
LABEL_45:
    v35 = v48;
LABEL_46:
    if ( v35 == 4093 )
    {
      return 0LL;
    }
    v42 = _TTWindowPenalty(v16, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v35) + v35;
    if ( !TTBetterTarget(v16, v42, (struct tagPNTRWINDOWHITTTESTARGS *)a4, lprcSrc2, (__int16)v49) )
    {
      return *(_QWORD *)v16;
    }
    if ( v10 == -2 || x || v52.y )
    {
      xxxSendNCHitTest((__int64 *)v16, a2, v50, &v52, &v47, (struct tagPNTRWINDOWHITTTESTARGS *)a4);
      v10 = v47;
    }
    if ( v10 == -1 )
    {
      v43 = *(_QWORD *)(a4 + 40);
      v55 = *(struct tagRECT *)(*((_QWORD *)v16 + 5) + 88LL);
      v42 = (unsigned __int16)TouchTargetingRankForRectDeep(&v55, v43, lprcSrc2, &v52, a8);
      if ( !TTBetterTarget(v16, v42, (struct tagPNTRWINDOWHITTTESTARGS *)a4, lprcSrc2, (__int16)v49)
        || (xxxSendNCHitTest((__int64 *)v16, a2, v50, &v52, &v47, (struct tagPNTRWINDOWHITTTESTARGS *)a4),
            v10 = v47,
            v47 == -1) )
      {
        *v56 = 0;
        return v17;
      }
    }
    v14 = 17;
LABEL_59:
    *(_DWORD *)(a4 + 32) = v10;
    v44 = (unsigned __int8 *)*((_QWORD *)v16 + 5);
    if ( *(_DWORD *)(a4 + 84) )
    {
      v14 = (((v44[26] & 0x40) == 0) ^ (v44[25] >> 6) & 1) + 16;
    }
    else if ( (v44[26] & 0x40) != 0 )
    {
      v14 = 16;
    }
    if ( v10 == v14 && (v44[30] & 4) == 0 )
    {
      v45 = SizeBoxHwnd((__int64)v16);
      if ( v45 )
      {
        v16 = (const struct tagWND *)v45;
      }
    }
    if ( HIDWORD(v49) )
    {
      v42 += _TTWindowPenalty(v16, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v42);
    }
    if ( (unsigned int)IsCompositionInputWindow(v16)
      || TTBetterTarget(v16, v42, (struct tagPNTRWINDOWHITTTESTARGS *)a4, lprcSrc2, (__int16)v49) )
    {
      v55 = *lprcSrc2;
      _TTUpdateBestTarget((struct tagPNTRWINDOWHITTTESTARGS *)a4, v16, v42, &v52, 0LL, 0, &v55, (__int16)v49);
    }
    return *(_QWORD *)v16;
  }
  ThreadLock(*((_QWORD *)v16 + 14), (__int64)&v57);
  if ( *(_DWORD *)(a4 + 84) )
  {
    *(POINT *)&rcSrc2.left = pt;
    LogicalToPhysicalDPIPoint((__int64)&rcSrc2, (__int64)&pt, *(unsigned int *)(*((_QWORD *)v16 + 5) + 288LL), 0LL);
    v31 = xxxDCEWindowHitTest(
            *((struct tagWND **)v16 + 14),
            *(_DWORD *)a4,
            *(_QWORD *)(a4 + 8),
            *(_QWORD *)(a4 + 16),
            *(struct tagPOINT *)&rcSrc2.left,
            (int *)(a4 + 32),
            *(_DWORD *)(a4 + 36));
  }
  else
  {
    v31 = xxxWindowHitTest(*((struct tagWND **)v16 + 14), pt, (int *)(a4 + 32), *(_DWORD *)(a4 + 36));
  }
  v17 = (__int64)v31;
  if ( v31 && (*(_QWORD *)&rcSrc2.left = ValidateHwnd((__int64)v31)) != 0LL )
  {
    v35 = v48;
    if ( v48 )
    {
      v35 += _TTWindowPenalty(v16, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v48);
    }
    if ( TTBetterTarget(
           *(struct tagWND **)&rcSrc2.left,
           v35,
           (struct tagPNTRWINDOWHITTTESTARGS *)a4,
           lprcSrc2,
           (__int16)v49) )
    {
      v36 = *(_QWORD *)&rcSrc2.left;
      *v56 = 1;
      rcDst = *lprcSrc2;
      TransformRectBetweenCoordinateSpaces((__int64)&rcDst, (__int64)lprcSrc2, v36, (__int64)v16);
      v55 = rcDst;
      _TTUpdateBestTarget(
        (struct tagPNTRWINDOWHITTTESTARGS *)a4,
        *(struct tagWND **)&rcSrc2.left,
        v35,
        0LL,
        0LL,
        0,
        &v55,
        (__int16)v49);
    }
  }
  else
  {
    v35 = v48;
  }
  ThreadUnlock1(v33, v32, v34);
LABEL_43:
  if ( !v17 )
  {
    goto LABEL_46;
  }
  return v17;
}
