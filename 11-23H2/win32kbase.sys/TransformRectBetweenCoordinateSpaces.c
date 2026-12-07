/*
 * XREFs of TransformRectBetweenCoordinateSpaces
 * Callers:
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?ExpandedMonitorRect@@YA?AUtagRECT@@PEAUtagMONITOR@@K@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HMValidateSharedHandleNoRip
 *     IntersectRect
 *     Is_GetTopLevelWindowSupported
 *     Is_MonitorFromRectSupported
 *     IsDpiAwarenessBoundaryInParentChain
 *     TransformOffscreenAdjacentRect
 *     TransformRectBetweenCoordinateSpacesPerMonitor
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall TransformRectBetweenCoordinateSpaces(__m128i *a1, RECT *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int CurrentThreadDpiAwarenessContext; // r12d
  unsigned int v10; // esi
  struct tagRECT v11; // xmm1
  unsigned int v12; // edi
  __int64 v13; // rax
  __int64 v14; // r15
  LONG top; // r13d
  int v16; // eax
  struct tagRECT v17; // kr00_16
  __int64 v18; // rax
  __int64 v20; // rax
  LONG v21; // eax
  LONG bottom; // ecx
  LONG v23; // eax
  LONG v24; // eax
  LONG v25; // eax
  LONG v26; // eax
  LONG v27; // eax
  LONG v28; // ebx
  int v29; // eax
  LONG v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // [rsp+30h] [rbp-89h]
  LONG left; // [rsp+40h] [rbp-79h]
  LONG right; // [rsp+50h] [rbp-69h]
  RECT rcSrc1; // [rsp+60h] [rbp-59h] BYREF
  struct tagRECT v38; // [rsp+70h] [rbp-49h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-39h] BYREF
  tagRECT v40; // [rsp+90h] [rbp-29h] BYREF
  tagRECT v41; // [rsp+A0h] [rbp-19h] BYREF
  struct tagRECT v42; // [rsp+B0h] [rbp-9h] BYREF

  v4 = 0LL;
  if ( a3 )
  {
    CurrentThreadDpiAwarenessContext = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 288LL);
  }
  else
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( a4 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(a4 + 40) + 288LL);
  }
  else
  {
    v10 = W32GetCurrentThreadDpiAwarenessContext();
  }
  v11 = *a2;
  v33 = 0;
  v12 = 0;
  v41 = 0LL;
  v42 = v11;
  v40 = 0LL;
  if ( (((unsigned __int16)(CurrentThreadDpiAwarenessContext >> 8) ^ (unsigned __int16)(v10 >> 8)) & 0x1FF) == 0
    || IsRectEmptyInl(a2) && !a2->left && !a2->top )
  {
    *(struct tagRECT *)a1 = v11;
    return 0LL;
  }
  if ( a3 && (int)Is_GetTopLevelWindowSupported() >= 0 )
  {
    v13 = qword_1C028DEB0 ? qword_1C028DEB0(a3) : 0LL;
    if ( v13 )
    {
      if ( v13 != a3 )
      {
        if ( (unsigned int)IsDpiAwarenessBoundaryInParentChain(a3) )
        {
          v20 = HMValidateSharedHandleNoRip(*(_QWORD *)(*(_QWORD *)(a3 + 40) + 256LL));
          if ( v20 )
          {
            return TransformRectBetweenCoordinateSpacesPerMonitor(a1, a2, CurrentThreadDpiAwarenessContext, v10, v20);
          }
        }
      }
    }
  }
  v14 = *((_QWORD *)gpDispInfo + 13);
  if ( !v14 )
  {
    goto LABEL_63;
  }
  top = v40.top;
  right = v40.right;
  left = v40.left;
  do
  {
    rcDst = 0LL;
    rcSrc1 = *ExpandedMonitorRect(&v38, (struct tagMONITOR *)v14, v10);
    if ( IntersectRect(&rcDst, &rcSrc1, a2) )
    {
      if ( v33 )
      {
        v21 = left;
        bottom = v40.bottom;
        if ( left >= rcDst.left )
        {
          v21 = rcDst.left;
        }
        left = v21;
        if ( top >= rcDst.top )
        {
          top = rcDst.top;
        }
        *(_QWORD *)&v40.left = __PAIR64__(top, v21);
        v23 = right;
        if ( right <= rcDst.right )
        {
          v23 = rcDst.right;
        }
        right = v23;
        if ( v40.bottom <= rcDst.bottom )
        {
          bottom = rcDst.bottom;
        }
        *(_QWORD *)&v40.right = __PAIR64__(bottom, v23);
      }
      else
      {
        v40 = rcDst;
        top = rcDst.top;
        right = rcDst.right;
        left = rcDst.left;
      }
      v12 |= TransformRectBetweenCoordinateSpacesPerMonitor(
               (__m128i *)&rcDst,
               &rcDst,
               CurrentThreadDpiAwarenessContext,
               v10,
               v14);
      if ( !v33 )
      {
        v16 = 1;
        v41 = rcDst;
        v33 = 1;
        goto LABEL_20;
      }
      v24 = v41.left;
      if ( v41.left >= rcDst.left )
      {
        v24 = rcDst.left;
      }
      v41.left = v24;
      v25 = v41.top;
      if ( v41.top >= rcDst.top )
      {
        v25 = rcDst.top;
      }
      v41.top = v25;
      v26 = v41.right;
      if ( v41.right <= rcDst.right )
      {
        v26 = rcDst.right;
      }
      v41.right = v26;
      v27 = v41.bottom;
      if ( v41.bottom <= rcDst.bottom )
      {
        v27 = rcDst.bottom;
      }
      v41.bottom = v27;
    }
    v16 = v33;
LABEL_20:
    v14 = *(_QWORD *)(v14 + 56);
  }
  while ( v14 );
  if ( v16 )
  {
    v17 = v42;
    v18 = *(_QWORD *)&v40.left - *(_QWORD *)&v42.left;
    if ( *(_QWORD *)&v40.left == *(_QWORD *)&v42.left )
    {
      v18 = *(_QWORD *)&v40.right - *(_QWORD *)&v42.right;
    }
    if ( v18 )
    {
      v28 = v42.top;
      if ( left <= v42.left )
      {
        v30 = right;
      }
      else
      {
        rcDst.right = left;
        rcDst.bottom = v42.bottom;
        *(_QWORD *)&rcDst.left = *(_QWORD *)&v42.left;
        v29 = TransformOffscreenAdjacentRect(&v40.left, &v41.left, &rcDst, CurrentThreadDpiAwarenessContext, v10);
        top = v40.top;
        v12 |= v29;
        v30 = v40.right;
      }
      if ( v30 < v17.right )
      {
        rcDst.left = v30;
        rcDst.bottom = v42.bottom;
        rcDst.top = v28;
        rcDst.right = v17.right;
        v31 = TransformOffscreenAdjacentRect(&v40.left, &v41.left, &rcDst, CurrentThreadDpiAwarenessContext, v10);
        top = v40.top;
        v12 |= v31;
      }
      if ( top > v28 )
      {
        rcDst.left = v17.left;
        rcDst.top = v28;
        rcDst.right = v17.right;
        rcDst.bottom = top;
        v12 |= TransformOffscreenAdjacentRect(&v40.left, &v41.left, &rcDst, CurrentThreadDpiAwarenessContext, v10);
      }
      if ( v40.bottom < v42.bottom )
      {
        v42.top = v40.bottom;
        v42.left = v17.left;
        v42.right = v17.right;
        v32 = TransformOffscreenAdjacentRect(&v40.left, &v41.left, &v42, CurrentThreadDpiAwarenessContext, v10);
        goto LABEL_67;
      }
    }
    goto LABEL_25;
  }
LABEL_63:
  if ( (int)Is_MonitorFromRectSupported() >= 0 )
  {
    if ( qword_1C028E050 )
    {
      v4 = qword_1C028E050(a2, 2LL, v10);
    }
    v32 = TransformRectBetweenCoordinateSpacesPerMonitor((__m128i *)&v41, a2, CurrentThreadDpiAwarenessContext, v10, v4);
LABEL_67:
    v12 |= v32;
  }
LABEL_25:
  *(tagRECT *)a1 = v41;
  return v12;
}
