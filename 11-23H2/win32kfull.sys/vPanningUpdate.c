/*
 * XREFs of ?vPanningUpdate@@YAXPEAU_PANDEV@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 * Callers:
 *     ?PanAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?PanBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?PanGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?PanMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@@Z
 *     ?PanStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?PanStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?PanStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?PanTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?PanTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 * Callees:
 *     ?vUnLock@PANDEVLOCK@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall vPanningUpdate(struct _PANDEV *a1, struct _RECTL *a2, struct _CLIPOBJ *a3)
{
  LONG top; // ecx
  LONG left; // edx
  LONG right; // r9d
  LONG v8; // eax
  LONG bottom; // ecx
  LONG v10; // eax
  __int64 v11; // r9
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  HSEMAPHORE v15; // [rsp+38h] [rbp-28h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF

  v16 = 0LL;
  if ( a3 && a3->iDComplexity )
  {
    top = a3->rclBounds.top;
    left = a2->left;
    right = a2->right;
    if ( a3->rclBounds.left > left )
    {
      left = a3->rclBounds.left;
    }
    v8 = a2->top;
    LODWORD(v16) = left;
    if ( top > v8 )
    {
      v8 = top;
    }
    bottom = a3->rclBounds.bottom;
    DWORD1(v16) = v8;
    if ( a3->rclBounds.right < right )
    {
      right = a3->rclBounds.right;
    }
    v10 = a2->bottom;
    DWORD2(v16) = right;
    if ( bottom < v10 )
    {
      v10 = bottom;
    }
    HIDWORD(v16) = v10;
  }
  else
  {
    v16 = (__int128)*a2;
    right = DWORD2(v16);
    left = v16;
  }
  if ( left < right && SDWORD1(v16) < SHIDWORD(v16) )
  {
    v15 = (HSEMAPHORE)*((_QWORD *)a1 + 14);
    EngAcquireSemaphore(v15);
    v13 = *((_QWORD *)a1 + 12);
    v12 = *((_QWORD *)a1 + 11);
    v14 = *((_QWORD *)a1 + 10);
    RGNOBJ::vSet((__int64)&v13, (__int64)&v16);
    LOBYTE(v11) = 14;
    if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v12, (__int64)&v14, (__int64)&v13, v11) )
    {
      RGNOBJ::vSet((__int64)&v12);
    }
    *((_QWORD *)a1 + 11) = v14;
    *((_QWORD *)a1 + 10) = v12;
    *((_DWORD *)a1 + 26) = 1;
    PANDEVLOCK::vUnLock(&v15);
  }
}
