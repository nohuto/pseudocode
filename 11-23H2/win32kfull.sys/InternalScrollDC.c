/*
 * XREFs of ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 * Callers:
 *     _ScrollDC
 *     xxxScrollWindowEx
 * Callees:
 *     ?GetTrueClipRgn@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     __security_check_cookie
 *     GetDCOrgOnScreen
 *     GreGetLayout
 *     GreTransformPoints
 *     IntersectRect
 *     NtGdiBitBltInternal
 *     SubtractRect
 *     UnionRect
 */

__int64 __fastcall InternalScrollDC(
        struct tagWND *a1,
        HDC a2,
        unsigned int a3,
        unsigned int a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        HRGN a7,
        HRGN a8,
        struct tagRECT *a9,
        int a10)
{
  HRGN v10; // rbx
  unsigned int v11; // edi
  unsigned int v12; // r12d
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int ClipBox; // esi
  __int64 v18; // r8
  __int64 v19; // r9
  tagRECT *p_rcDst; // rcx
  __m128i v21; // xmm6
  LONG left; // ecx
  LONG v23; // ecx
  LONG v24; // ecx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdi
  BOOL v34; // eax
  struct tagRECT v35; // xmm0
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  LONG v42; // edx
  LONG right; // r9d
  LONG top; // r8d
  LONG bottom; // r10d
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  int v56; // edi
  int v57; // eax
  __int64 v58; // rbx
  __int64 EmptyRgn; // [rsp+60h] [rbp-A0h]
  unsigned int v60; // [rsp+68h] [rbp-98h]
  __int64 v61; // [rsp+70h] [rbp-90h]
  HRGN v62; // [rsp+78h] [rbp-88h] BYREF
  int v63; // [rsp+80h] [rbp-80h]
  int v64; // [rsp+84h] [rbp-7Ch]
  unsigned int v65; // [rsp+88h] [rbp-78h]
  __int64 v66; // [rsp+90h] [rbp-70h]
  __int64 v67; // [rsp+98h] [rbp-68h]
  __int64 v68; // [rsp+A0h] [rbp-60h]
  unsigned int v69; // [rsp+A8h] [rbp-58h]
  struct tagRECT *v70; // [rsp+B0h] [rbp-50h]
  int v71; // [rsp+B8h] [rbp-48h] BYREF
  int v72; // [rsp+BCh] [rbp-44h]
  unsigned int v73; // [rsp+C0h] [rbp-40h]
  unsigned int v74; // [rsp+C4h] [rbp-3Ch]
  tagRECT v75; // [rsp+D0h] [rbp-30h] BYREF
  RECT v76; // [rsp+E0h] [rbp-20h] BYREF
  tagRECT rcSrc1; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT rcDst; // [rsp+100h] [rbp+0h] BYREF
  tagRECT v79; // [rsp+110h] [rbp+10h] BYREF
  __m128i v80; // [rsp+120h] [rbp+20h] BYREF
  RECT rcSrc2; // [rsp+130h] [rbp+30h] BYREF

  v10 = a8;
  v70 = a5;
  v11 = a4;
  v12 = a3;
  v80.m128i_i64[0] = (__int64)a6;
  v14 = 0LL;
  v62 = a7;
  rcDst = 0LL;
  v60 = a4;
  v75 = 0LL;
  rcSrc2 = 0LL;
  v65 = a3;
  rcSrc1 = 0LL;
  v64 = 0;
  v79 = 0LL;
  EmptyRgn = 0LL;
  v76 = 0LL;
  v15 = *(_QWORD *)(gpDispInfo + 40LL);
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v61 = 0LL;
  v63 = 0;
  if ( !(unsigned int)GreLockVisRgnSharedOrExclusive(v15, (__int64)a2) )
  {
    return 0LL;
  }
  ClipBox = GreGetClipBox((__int64)a2, (__int64)&rcDst, 1LL);
  if ( !ClipBox )
  {
    goto LABEL_107;
  }
  p_rcDst = &rcDst;
  if ( v70 )
  {
    p_rcDst = v70;
  }
  v21 = *(__m128i *)p_rcDst;
  v75 = *p_rcDst;
  if ( v80.m128i_i64[0] )
  {
    rcSrc2 = *(RECT *)v80.m128i_i64[0];
  }
  LODWORD(v70) = v12;
  v69 = v11;
  if ( a10 )
  {
    GreTransformPoints((__int64)a2, (__int64)&rcDst, (__int64)&rcDst, 2, 1);
    GreTransformPoints((__int64)a2, (__int64)&v75, (__int64)&v75, 2, 1);
    if ( (GreGetLayout((__int64)a2) & 1) != 0 )
    {
      left = rcDst.left;
      rcDst.left = rcDst.right;
      rcDst.right = left;
      v23 = v75.left;
      v75.left = v75.right;
      v75.right = v23;
      v64 = 1;
    }
    if ( v80.m128i_i64[0] )
    {
      GreTransformPoints((__int64)a2, (__int64)&rcSrc2, (__int64)&rcSrc2, 2, 1);
      if ( v64 )
      {
        v24 = rcSrc2.left;
        rcSrc2.left = rcSrc2.right;
        rcSrc2.right = v24;
      }
    }
    v72 = 0;
    v71 = 0;
    v73 = v12;
    v74 = v11;
    GreTransformPoints((__int64)a2, (__int64)&v71, (__int64)&v71, 2, 1);
    v12 = v73 - v71;
    v11 = v74 - v72;
    v21 = (__m128i)v75;
    v60 = v74 - v72;
    v65 = v73 - v71;
  }
  if ( ClipBox == 1 )
  {
LABEL_23:
    if ( !a8 || (unsigned int)SetEmptyRgn((__int64)a8) )
    {
      if ( a9 )
      {
        *a9 = 0LL;
      }
      GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
      GreDeleteObject(EmptyRgn);
      GreDeleteObject(v66);
      GreDeleteObject(0LL);
      GreDeleteObject(0LL);
      GreDeleteObject(0LL);
      GreDeleteObject(0LL);
      return 1LL;
    }
    goto LABEL_107;
  }
  if ( ClipBox == 3 )
  {
    EmptyRgn = CreateEmptyRgn(ClipBox - 1, v16, v18, v19);
    if ( !(unsigned int)GetTrueClipRgn((__int64)a2, EmptyRgn, v25, v26) )
    {
      goto LABEL_107;
    }
    v21 = (__m128i)v75;
    v27 = 1LL;
    v63 = 1;
  }
  else
  {
    v27 = 0LL;
  }
  v28 = v12 + _mm_cvtsi128_si32(v21);
  rcSrc1.left = v28;
  rcSrc1.right = v12 + _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
  rcSrc1.top = v11 + _mm_cvtsi128_si32(_mm_srli_si128(v21, 4));
  v29 = v11 + _mm_cvtsi128_si32(_mm_srli_si128(v21, 12));
  rcSrc1.bottom = v29;
  if ( !v80.m128i_i64[0] )
  {
LABEL_37:
    if ( ClipBox != 2 )
    {
      goto LABEL_74;
    }
    goto LABEL_38;
  }
  if ( ClipBox == 2 && (unsigned __int64)v62 <= 1 )
  {
    if ( !IntersectRect(&rcDst, &rcDst, &rcSrc2) )
    {
      goto LABEL_23;
    }
LABEL_38:
    v33 = EmptyRgn;
    goto LABEL_39;
  }
  if ( !(_DWORD)v27 )
  {
    EmptyRgn = CreateEmptyRgn(v29, v28, v27, v19);
    if ( !(unsigned int)GetTrueClipRgn((__int64)a2, EmptyRgn, v31, v32) )
    {
      goto LABEL_107;
    }
    v63 = 1;
  }
  v66 = CreateEmptyRgn(v29, v28, v27, v19);
  SetRectRgnIndirect(v66, (__int64)&rcSrc2);
  ClipBox = GreCombineRgn(EmptyRgn, v66, EmptyRgn, 1LL);
  if ( !ClipBox )
  {
    goto LABEL_107;
  }
  v28 = ClipBox - 1;
  if ( ClipBox == 1 )
  {
    goto LABEL_23;
  }
  if ( ClipBox != 2 )
  {
    v21 = (__m128i)v75;
    goto LABEL_37;
  }
  v33 = EmptyRgn;
  if ( !(unsigned int)GreGetRgnBox(EmptyRgn, (__int64)&rcDst) )
  {
    goto LABEL_107;
  }
  v21 = (__m128i)v75;
LABEL_39:
  if ( (unsigned __int64)v62 <= 1 )
  {
    v80 = v21;
    IntersectRect(&rcSrc1, &rcSrc1, &rcDst);
    v34 = IntersectRect(&v75, &v75, &rcDst);
    v64 = v34;
    if ( v62 != (HRGN)1 )
    {
      v76.left = v12 + v75.left;
      v76.right = v12 + v75.right;
      v76.top = v60 + v75.top;
      v76.bottom = v60 + v75.bottom;
      IntersectRect(&v76, &v76, &rcSrc1);
      v34 = v64;
    }
    if ( !v34 )
    {
      v35 = rcSrc1;
LABEL_52:
      v79 = v35;
LABEL_53:
      if ( a9 )
      {
        *a9 = v35;
      }
      if ( !a8 || (unsigned int)SetRectRgnIndirect((__int64)a8, (__int64)&v79) )
      {
        ClipBox = 2;
        if ( v79.left >= v79.right || v79.top >= v79.bottom )
        {
          ClipBox = 1;
        }
LABEL_69:
        v42 = v76.left;
        right = v76.right;
        if ( v76.left < v76.right )
        {
          top = v76.top;
          bottom = v76.bottom;
          if ( v76.top < v76.bottom )
          {
            if ( a10 )
            {
              GreTransformPoints((__int64)a2, (__int64)&v76, (__int64)&v76, 2, 0);
              bottom = v76.bottom;
              right = v76.right;
              top = v76.top;
              v42 = v76.left;
            }
            NtGdiBitBltInternal(
              a2,
              v42,
              top,
              right - v42,
              bottom - top,
              a2,
              v42 - (_DWORD)v70,
              top - v69,
              13369376,
              0,
              0);
          }
        }
        goto LABEL_102;
      }
LABEL_107:
      GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
      GreDeleteObject(EmptyRgn);
      GreDeleteObject(v66);
      GreDeleteObject(v14);
      GreDeleteObject(v67);
      GreDeleteObject(v68);
      GreDeleteObject(v61);
      return 0LL;
    }
    if ( IntersectRect(&v79, &v75, &rcSrc1) )
    {
      if ( !v12 || !v60 )
      {
        UnionRect(&v79, &v75, &rcSrc1);
        SubtractRect(&v79, &v79, &v76);
        v35 = v79;
        goto LABEL_53;
      }
    }
    else
    {
      v40 = *(_QWORD *)&v75.left - v80.m128i_i64[0];
      if ( *(_QWORD *)&v75.left == v80.m128i_i64[0] )
      {
        v40 = *(_QWORD *)&v75.right - v80.m128i_i64[1];
      }
      if ( !v40 )
      {
        v35 = v75;
        goto LABEL_52;
      }
    }
    if ( !a8 )
    {
      if ( !a9 )
      {
        goto LABEL_69;
      }
      v14 = CreateEmptyRgn(v37, v36, v38, v39);
      v10 = (HRGN)v14;
      if ( !v14 )
      {
        goto LABEL_69;
      }
    }
    v41 = v66;
    if ( !v66 )
    {
      v41 = CreateEmptyRgn(v37, v36, v38, v39);
      v66 = v41;
    }
    SetRectRgnIndirect(v41, (__int64)&v75);
    SetRectRgnIndirect((__int64)v10, (__int64)&rcSrc1);
    if ( (unsigned int)GreCombineRgn((__int64)v10, (__int64)v10, v66, 2LL) )
    {
      SetRectRgnIndirect(v66, (__int64)&v76);
      ClipBox = GreCombineRgn((__int64)v10, (__int64)v10, v66, 4LL);
      if ( ClipBox )
      {
        if ( !a9 || (unsigned int)GreGetRgnBox((__int64)v10, (__int64)a9) )
        {
          goto LABEL_69;
        }
      }
    }
    goto LABEL_107;
  }
LABEL_74:
  if ( !v63 )
  {
    EmptyRgn = CreateEmptyRgn(v29, v28, v27, v19);
    if ( !(unsigned int)GetTrueClipRgn((__int64)a2, EmptyRgn, v46, v47) )
    {
      goto LABEL_107;
    }
  }
  v67 = CreateEmptyRgn(v29, v28, v27, v19);
  SetRectRgnIndirect(v67, (__int64)&v75);
  if ( !(unsigned int)GreCombineRgn(v67, v67, EmptyRgn, 1LL) )
  {
    goto LABEL_107;
  }
  v68 = CreateEmptyRgn(v49, v48, v50, v51);
  SetRectRgnIndirect(v68, (__int64)&rcSrc1);
  if ( !(unsigned int)GreCombineRgn(v68, v68, EmptyRgn, 1LL) )
  {
    goto LABEL_107;
  }
  v56 = 1;
  if ( v62 == (HRGN)1 )
  {
    goto LABEL_87;
  }
  v61 = CreateEmptyRgn(v53, v52, v54, v55);
  if ( !(unsigned int)GreCombineRgn(v61, v67, 0LL, 5LL) )
  {
    goto LABEL_107;
  }
  GreOffsetRgn(v61, v65, v60);
  v56 = GreCombineRgn(v61, v61, v68, 1LL);
  if ( (unsigned __int64)v62 <= 1 )
  {
    goto LABEL_86;
  }
  v14 = CreateEmptyRgn(v53, v52, v54, v55);
  if ( !v56 )
  {
    goto LABEL_107;
  }
  if ( v56 != 1 )
  {
    v80.m128i_i64[0] = 0LL;
    GetDCOrgOnScreen((__int64)a2, &v80);
    GreCombineRgn(v14, (__int64)v62, 0LL, 5LL);
    GreOffsetRgn(v14, (unsigned int)-v80.m128i_i32[0], (unsigned int)-v80.m128i_i32[1]);
    v57 = GreCombineRgn(v61, v61, v14, 4LL);
    v56 = v57;
    if ( !v57 )
    {
      goto LABEL_107;
    }
    if ( v57 != 1 )
    {
      GreOffsetRgn(v14, v65, v60);
      v56 = GreCombineRgn(v61, v61, v14, 4LL);
LABEL_86:
      if ( !v56 )
      {
        goto LABEL_107;
      }
    }
  }
LABEL_87:
  if ( a8 )
  {
    goto LABEL_111;
  }
  if ( a9 )
  {
    if ( !v14 )
    {
      v14 = CreateEmptyRgn(v53, v52, v54, v55);
    }
    v10 = (HRGN)v14;
    if ( v14 )
    {
LABEL_111:
      ClipBox = GreCombineRgn((__int64)v10, v68, v67, 2LL);
      if ( !ClipBox )
      {
        goto LABEL_107;
      }
      if ( v56 != 1 )
      {
        ClipBox = GreCombineRgn((__int64)v10, (__int64)v10, v61, 4LL);
      }
      if ( a9 && !(unsigned int)GreGetRgnBox((__int64)v10, (__int64)a9) )
      {
        goto LABEL_107;
      }
    }
  }
  if ( v56 != 1 )
  {
    v62 = 0LL;
    GreGetDCOrg((__int64)a2, (__int64)&v62);
    v58 = v61;
    GreOffsetRgn(v61, (unsigned int)v62, HIDWORD(v62));
    GreSelectVisRgnShared((__int64)a2, v61, 4LL);
    if ( a10 )
    {
      GreTransformPoints((__int64)a2, (__int64)&rcSrc1, (__int64)&rcSrc1, 2, 0);
    }
    NtGdiBitBltInternal(
      a2,
      rcSrc1.left,
      rcSrc1.top,
      rcSrc1.right - rcSrc1.left,
      rcSrc1.bottom - rcSrc1.top,
      a2,
      rcSrc1.left - (_DWORD)v70,
      rcSrc1.top - v69,
      13369376,
      0,
      0);
    GreSelectVisRgnShared((__int64)a2, v61, 4LL);
    v33 = EmptyRgn;
    goto LABEL_103;
  }
  v33 = EmptyRgn;
LABEL_102:
  v58 = v61;
LABEL_103:
  if ( a10 && a9 )
  {
    GreTransformPoints((__int64)a2, (__int64)a9, (__int64)a9, 2, 0);
  }
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  GreDeleteObject(v33);
  GreDeleteObject(v66);
  GreDeleteObject(v14);
  GreDeleteObject(v67);
  GreDeleteObject(v68);
  GreDeleteObject(v58);
  return ClipBox;
}
