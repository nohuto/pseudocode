/*
 * XREFs of TouchTargetingRankForRectDeep
 * Callers:
 *     ?TouchTargetingLayerHitTest@@YAHPEAUtagWND@@UtagPOINT@@HPEBUtagTOUCHTARGETINGCONTACT@@PEAUtagRECT@@PEAGPEAU2@W4tagTARGETING_PROPERTY@@@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     ?_TTIntersectLine@@YAHUtagPOINT@@0PEBUtagTOUCHTARGETINGCONTACT@@PEAU1@2@Z
 *     ?_TTLimitDeepTargetingPoint@@YAXJJPEAJ@Z
 *     __security_check_cookie
 *     IntersectRect
 *     PtInRect
 *     TouchTargetingRank
 *     TouchTargetingSnapToSegment
 */

__int64 __fastcall TouchTargetingRankForRectDeep(tagRECT *a1, __int64 a2, const RECT *a3, struct tagPOINT *a4, int a5)
{
  tagRECT v5; // xmm0
  tagRECT *v8; // rdi
  unsigned __int16 v9; // r12
  struct tagPOINT v10; // rcx
  int v11; // esi
  int v12; // r14d
  int v13; // ebx
  int v14; // edi
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  LONG v18; // ebx
  POINT pt; // [rsp+30h] [rbp-40h] BYREF
  tagRECT *v21; // [rsp+38h] [rbp-38h]
  struct tagPOINT v22; // [rsp+40h] [rbp-30h] BYREF
  struct tagPOINT v23; // [rsp+48h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+50h] [rbp-20h] BYREF

  v5 = *a1;
  v8 = a1;
  v21 = a1;
  v9 = 4094;
  v23 = 0LL;
  rcDst = v5;
  v22 = 0LL;
  if ( *(_DWORD *)(a2 + 180)
    && (!a3 || IntersectRect(&rcDst, &rcDst, a3))
    && rcDst.left != rcDst.right
    && rcDst.top != rcDst.bottom )
  {
    v10 = *(struct tagPOINT *)(a2 + 32);
    pt.x = *(_DWORD *)(a2 + 32) + a4->x;
    pt.y = a4->y + *(_DWORD *)(a2 + 36);
    if ( (unsigned int)_TTIntersectLine(v10, pt, (const struct tagTOUCHTARGETINGCONTACT *)a2, &v23, &v22) )
    {
      pt = 0LL;
      if ( !a5 )
      {
        v11 = *(_DWORD *)(a2 + 184);
        v12 = *(_DWORD *)(a2 + 32);
        _TTLimitDeepTargetingPoint(v12, v11, (int *)&v23);
        v13 = *(_DWORD *)(a2 + 188);
        v14 = *(_DWORD *)(a2 + 36);
        _TTLimitDeepTargetingPoint(v14, v13, &v23.y);
        _TTLimitDeepTargetingPoint(v12, v11, (int *)&v22);
        _TTLimitDeepTargetingPoint(v14, v13, &v22.y);
        v8 = v21;
      }
      LODWORD(v21) = (v8->left + v8->right) / 2;
      HIDWORD(v21) = (v8->top + v8->bottom) / 2;
      TouchTargetingSnapToSegment(*(_QWORD *)&v23, *(_QWORD *)&v22, (__int64)v21, &pt);
      v15 = (__int64)pt;
      if ( PtInRect(&rcDst, pt) )
      {
        v16 = *(_QWORD *)(a2 + 32);
        rcDst = *v8;
        v17 = TouchTargetingRank(v16, v15, &rcDst, (__int64)v21);
        v18 = v15 - *(_DWORD *)(a2 + 32);
        v9 = v17;
        a4->y = pt.y - *(_DWORD *)(a2 + 36);
        a4->x = v18;
      }
    }
  }
  return v9;
}
