/*
 * XREFs of TouchTargetingRankForRect
 * Callers:
 *     ?_TTCheckNCTarget@@YAHUtagRECT@@PEAUtagWND@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAU1@PEAGPEAUtagPOINT@@3K@Z
 *     ?BasicTargetingHitTest@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@PEAGPEAU3@HPEAUtagRECT@@W4tagTARGETING_PROPERTY@@HKH@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     TouchTargetingRankForRegion
 * Callees:
 *     ?_TTUpdateRankWithSegment@@YAXJJJJ_NPEAUtagPOINT@@PEAGUtagRECT@@3PEBUtagTOUCHTARGETINGCONTACT@@@Z
 *     _TTPixelsToHm
 *     IntersectRect
 */

__int64 __fastcall TouchTargetingRankForRect(
        RECT *lprcSrc2,
        RECT *lprcSrc1,
        const RECT *a3,
        RECT *a4,
        int *a5,
        unsigned int a6)
{
  LONG right; // r10d
  LONG left; // r12d
  LONG top; // eax
  LONG bottom; // r11d
  int v14; // r13d
  struct tagRECT v16; // xmm1
  LONG v17; // r13d
  LONG v18; // r9d
  LONG v19; // edx
  LONG v20; // ecx
  tagRECT v21; // xmm1
  tagRECT v22; // xmm1
  tagRECT v23; // xmm1
  LONG x; // r10d
  LONG y; // r12d
  int v26; // eax
  LONG v27; // r11d
  int v28; // r11d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  int v32; // r10d
  signed int v33; // esi
  LONG v34; // r8d
  BOOL v35; // edx
  LONG v36; // esi
  LONG v37; // eax
  LONG v38; // ecx
  int v39; // eax
  LONG v40; // ecx
  LONG *p_right; // r9
  LONG v42; // eax
  LONG v43; // r11d
  LONG v44; // r14d
  int v45; // r8d
  int v46; // edx
  int v47; // ecx
  int v48; // eax
  LONG v49; // r14d
  int v50; // r8d
  int v51; // eax
  int v52; // edx
  bool v53; // [rsp+28h] [rbp-49h]
  struct tagRECT *v54; // [rsp+40h] [rbp-31h]
  struct tagRECT *p_rcDst; // [rsp+48h] [rbp-29h]
  struct tagTOUCHTARGETINGCONTACT *v56; // [rsp+50h] [rbp-21h]
  unsigned __int16 v57[2]; // [rsp+58h] [rbp-19h] BYREF
  int v58; // [rsp+5Ch] [rbp-15h]
  LONG v59; // [rsp+60h] [rbp-11h]
  LONG v60; // [rsp+64h] [rbp-Dh]
  struct tagPOINT v61; // [rsp+68h] [rbp-9h] BYREF
  tagRECT rcDst; // [rsp+78h] [rbp+7h] BYREF
  struct tagRECT v63; // [rsp+88h] [rbp+17h] BYREF
  bool v64; // [rsp+D8h] [rbp+67h]

  v61 = 0LL;
  v57[0] = 4094;
  rcDst = 0LL;
  if ( !a3[11].top )
  {
    return 4094LL;
  }
  if ( a6 == 4 )
  {
    v64 = 1;
  }
  else
  {
    v64 = 0;
    if ( !IntersectRect(&rcDst, lprcSrc2, a3) )
    {
      return 4094LL;
    }
  }
  if ( a4 && !IntersectRect(lprcSrc2, lprcSrc2, a4) )
  {
    return 4094LL;
  }
  if ( !IntersectRect(lprcSrc2, lprcSrc1, lprcSrc2) )
  {
    return 4094LL;
  }
  right = lprcSrc2->right;
  left = lprcSrc2->left;
  v59 = right;
  if ( left == right )
  {
    return 4094LL;
  }
  top = lprcSrc2->top;
  bottom = lprcSrc2->bottom;
  v58 = top;
  v60 = bottom;
  if ( top == bottom )
  {
    return 4094LL;
  }
  if ( a5 )
  {
    *a5 = 0;
    a5[1] = 0;
  }
  if ( !a6 )
  {
    rcDst = *lprcSrc1;
    if ( a4 && !IntersectRect(&rcDst, &rcDst, a4) )
    {
      return 4094LL;
    }
    v14 = TTPixelsToHm(rcDst.bottom - rcDst.top, a3[11].bottom);
    if ( (int)TTPixelsToHm(rcDst.right - rcDst.left, a3[11].right) > 1400 && v14 > 1400 )
    {
      return 4093LL;
    }
    top = v58;
  }
  v16 = *lprcSrc1;
  v17 = bottom - 1;
  v56 = (struct tagTOUCHTARGETINGCONTACT *)a3;
  v18 = bottom - 1;
  if ( left == right - 1 )
  {
    rcDst = *lprcSrc2;
    p_rcDst = &rcDst;
    v19 = top;
    v63 = v16;
    v54 = &v63;
    v53 = v64;
    v20 = left;
LABEL_24:
    _TTUpdateRankWithSegment(v20, v19, left, v18, v53, &v61, v57, v54, p_rcDst, v56);
    goto LABEL_25;
  }
  v63 = *lprcSrc2;
  rcDst = v16;
  if ( top != v17 )
  {
    _TTUpdateRankWithSegment(
      left,
      top,
      left,
      v18,
      v64,
      &v61,
      v57,
      &rcDst,
      &v63,
      (const struct tagTOUCHTARGETINGCONTACT *)a3);
    v21 = *lprcSrc1;
    v63 = *lprcSrc2;
    rcDst = v21;
    _TTUpdateRankWithSegment(
      v59 - 1,
      v17,
      v59 - 1,
      v58,
      v64,
      &v61,
      v57,
      &rcDst,
      &v63,
      (const struct tagTOUCHTARGETINGCONTACT *)a3);
    v22 = *lprcSrc1;
    v63 = *lprcSrc2;
    rcDst = v22;
    _TTUpdateRankWithSegment(
      left,
      v17,
      v59 - 1,
      v17,
      v64,
      &v61,
      v57,
      &rcDst,
      &v63,
      (const struct tagTOUCHTARGETINGCONTACT *)a3);
    v23 = *lprcSrc1;
    v18 = v58;
    v20 = v59 - 1;
    v56 = (struct tagTOUCHTARGETINGCONTACT *)a3;
    v19 = v58;
    p_rcDst = &v63;
    v54 = &rcDst;
    v53 = v64;
    v63 = *lprcSrc2;
    rcDst = v23;
    goto LABEL_24;
  }
  _TTUpdateRankWithSegment(
    left,
    v17,
    right - 1,
    v18,
    v64,
    &v61,
    v57,
    &rcDst,
    &v63,
    (const struct tagTOUCHTARGETINGCONTACT *)a3);
LABEL_25:
  if ( v57[0] == 4094 || !a5 )
  {
    return v57[0];
  }
  x = v61.x;
  y = v61.y;
  v26 = v61.x - a3[2].left;
  v27 = v61.y;
  *a5 = v26;
  v28 = v27 - a3[2].top;
  a5[1] = v28;
  if ( a6 && (_WORD)a6 != 3 )
  {
    if ( a6 == 4 )
    {
      if ( v26 )
      {
        v29 = TTPixelsToHm(abs32(v26), a3[11].right);
        if ( v29 > v30 )
        {
          return 4094LL;
        }
      }
      if ( v28 )
      {
        v31 = TTPixelsToHm(abs32(v28), a3[11].bottom);
        goto LABEL_59;
      }
    }
    return v57[0];
  }
  v33 = 200;
  if ( (_WORD)a6 == 3 )
  {
    v33 = HIWORD(a6);
  }
  if ( v26 && (int)TTPixelsToHm(abs32(v26), a3[11].right) > v33
    || v28 && (int)TTPixelsToHm(abs32(v28), a3[11].bottom) > v33 )
  {
    return 4094LL;
  }
  if ( a6 )
  {
    return v57[0];
  }
  v34 = a3[2].left;
  v35 = 0;
  v36 = lprcSrc1->left;
  if ( v34 < lprcSrc1->left )
  {
    v37 = a3[2].top;
    v38 = lprcSrc1->top;
    if ( v37 >= v38 )
    {
      v40 = lprcSrc1->bottom;
      if ( v37 < v40 )
      {
        v35 = 1;
        goto LABEL_48;
      }
      v39 = v37 - v40 + 1;
    }
    else
    {
      v39 = v37 - v38;
    }
    v35 = (int)abs32(v34 - v36) > (int)abs32(v39);
LABEL_48:
    p_right = &lprcSrc1->right;
    goto LABEL_55;
  }
  p_right = &lprcSrc1->right;
  v42 = lprcSrc1->right;
  if ( v34 >= v42 )
  {
    v43 = a3[2].top;
    v44 = lprcSrc1->top;
    if ( v43 >= v44 )
    {
      v49 = lprcSrc1->bottom;
      if ( v43 < v49 )
      {
        goto LABEL_56;
      }
      v50 = v34 - v42;
      v46 = (v50 + 1) >> 31;
      v47 = v50 + 1;
      v48 = v43 - v49 + 1;
    }
    else
    {
      v45 = v34 - v42;
      v46 = (v45 + 1) >> 31;
      v47 = v45 + 1;
      v48 = v43 - v44;
    }
    v35 = (v46 ^ v47) - v46 > (int)abs32(v48);
  }
LABEL_55:
  if ( !v35 )
  {
    v51 = abs32(y - (lprcSrc1->top + lprcSrc1->bottom) / 2);
    v52 = a3[11].bottom;
    goto LABEL_58;
  }
LABEL_56:
  v51 = abs32(x - (v36 + *p_right) / 2);
  v52 = a3[11].right;
LABEL_58:
  v31 = TTPixelsToHm(v51, v52);
  v32 = 700;
LABEL_59:
  if ( v31 <= v32 )
  {
    return v57[0];
  }
  return 4094LL;
}
