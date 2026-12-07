/*
 * XREFs of ?EmitUpdateCommands@CImageLegacyMilBrushMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetAlignmentXCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetAlignmentYCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetCacheInvalidationThresholdMaximumCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetCacheInvalidationThresholdMinimumCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetCachingHintCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetImageSourceCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetStretchCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetTileModeCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetViewboxAnimationCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetViewboxCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetViewboxUnitsCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetViewportAnimationCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetViewportCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetViewportUnitsCommand@CImageLegacyMilBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CLegacyMilBrushMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CImageLegacyMilBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CImageLegacyMilBrushMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CLegacyMilBrushMarshaler::EmitUpdateCommands(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetViewportUnitsCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetViewboxUnitsCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetViewportCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetViewportAnimationCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetViewboxCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetViewboxAnimationCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetStretchCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetTileModeCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetAlignmentXCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetAlignmentYCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetCachingHintCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetCacheInvalidationThresholdMinimumCommand(this, a2)
    && DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetCacheInvalidationThresholdMaximumCommand(this, a2) )
  {
    return DirectComposition::CImageLegacyMilBrushMarshaler::EmitSetImageSourceCommand(this, a2) != 0;
  }
  return v4;
}
