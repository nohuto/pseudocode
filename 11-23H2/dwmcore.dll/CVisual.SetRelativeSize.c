/*
 * XREFs of ?SetRelativeSize@CVisual@@QEAAXMM@Z
 * Callers:
 *     ?ProcessSetRelativeSize@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETRELATIVESIZE@@@Z
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?GetRelativeLayoutSizeInternal@CVisual@@QEBA?AUD2D_SIZE_F@@XZ
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector2@@@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?SetRelativeLayoutSizeInternal@CVisual@@QEAAXUD2D_SIZE_F@@@Z
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CVisual::SetRelativeSize(CVisual *this, double a2, double a3)
{
  unsigned __int64 v4; // [rsp+68h] [rbp+20h] BYREF

  CVisual::GetRelativeLayoutSizeInternal(this, &v4);
  if ( *(float *)&v4 != *(float *)&a2 || *((float *)&v4 + 1) != *(float *)&a3 )
  {
    CVisual::SetRelativeLayoutSizeInternal(
      this,
      (struct D2D_SIZE_F)*(_OWORD *)&_mm_unpacklo_ps(*(__m128 *)&a2, *(__m128 *)&a3));
    CVisual::PropagateFlags((__int64)this, 5u);
    CVisual::OnOuterTransformChanged(this);
    v4 = __PAIR64__(LODWORD(a3), LODWORD(a2));
    CPropertyChangeResource::NotifyVector2PropertyChanged(this, 0x1Eu, (const struct D2DVector2 *)&v4);
    CResource::InvalidateAnimationSources(this, 30);
  }
}
