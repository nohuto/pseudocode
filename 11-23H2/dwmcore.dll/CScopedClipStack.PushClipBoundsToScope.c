/*
 * XREFs of ?PushClipBoundsToScope@CScopedClipStack@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@@Z
 * Callers:
 *     ?PushClipBounds@CDrawingContext@@AEAAJPEBVCVisual@@PEBVCShape@@PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@@Z
 * Callees:
 *     ?HasClipBoundsInScope@CScopedClipStack@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@CD2DClipStack@@QEAAJAEBUMilRectF@@W4D2D1_ANTIALIAS_MODE@@@Z
 *     ?PushExact@CD2DClipStack@@QEAAJAEBUMilRectF@@W4D2D1_ANTIALIAS_MODE@@@Z
 */

__int64 __fastcall CScopedClipStack::PushClipBoundsToScope(CScopedClipStack *a1)
{
  enum D2D1_ANTIALIAS_MODE v2; // r8d
  const struct MilRectF *v3; // r9
  CD2DClipStack *v4; // r10
  signed __int32 v5; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // ebx
  signed __int32 v9; // eax
  __int64 v10; // rcx

  if ( CScopedClipStack::HasClipBoundsInScope(a1) )
  {
    v9 = CD2DClipStack::Push(v4, v3, v2);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x1D7u, 0LL);
      return v7;
    }
  }
  else
  {
    v5 = CD2DClipStack::PushExact(v4, v3, v2);
    v7 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x1D3u, 0LL);
      return v7;
    }
  }
  ++*(_QWORD *)(*((_QWORD *)a1 + 1) - 168LL);
  return v7;
}
