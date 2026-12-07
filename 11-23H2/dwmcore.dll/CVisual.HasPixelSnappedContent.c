/*
 * XREFs of ?HasPixelSnappedContent@CVisual@@IEBA_NXZ
 * Callers:
 *     ?AdjustContentWorldBounds@CVisual@@AEBA_NPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetContentAsBrushNoRef@CVisual@@QEBA_NPEAPEAVCBrush@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CVisual::HasPixelSnappedContent(CVisual *this)
{
  char v1; // bl
  struct CBrush *v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( CVisual::GetContentAsBrushNoRef(this, &v3) )
  {
    return (*(unsigned __int8 (__fastcall **)(struct CBrush *))(*(_QWORD *)v3 + 304LL))(v3) != 0;
  }
  return v1;
}
