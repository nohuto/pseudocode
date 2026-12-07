/*
 * XREFs of ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 * Callers:
 *     _dynamic_initializer_for__CCommonRegistryData::BlackOutAllReadback__
 *     _dynamic_initializer_for__CCommonRegistryData::ConfigureInput__
 *     _dynamic_initializer_for__CCommonRegistryData::CpuClipAASinkEnableDebugColors__
 *     _dynamic_initializer_for__CCommonRegistryData::CpuClipAASinkEnableIntermediates__
 *     _dynamic_initializer_for__CCommonRegistryData::CpuClipAASinkEnableOcclusion__
 *     _dynamic_initializer_for__CCommonRegistryData::CpuClipAASinkEnableRender__
 *     _dynamic_initializer_for__CCommonRegistryData::CpuClipAASinkForceEnable__
 *     _dynamic_initializer_for__CCommonRegistryData::DisableDrawListCaching__
 *     _dynamic_initializer_for__CCommonRegistryData::DisableProjectedShadows__
 *     _dynamic_initializer_for__CCommonRegistryData::EnableBackdropBlurCaching__
 *     _dynamic_initializer_for__CCommonRegistryData::EnableCommonSuperSets__
 *     _dynamic_initializer_for__CCommonRegistryData::EnableCpuClipping__
 *     _dynamic_initializer_for__CCommonRegistryData::EnableDDisplayScanoutCaching__
 *     _dynamic_initializer_for__CCommonRegistryData::EnableEffectCaching__
 *     _dynamic_initializer_for__CCommonRegistryData::EnableFrontBufferRenderChecks__
 *     _dynamic_initializer_for__CCommonRegistryData::EnableMegaRects__
 *     _dynamic_initializer_for__CCommonRegistryData::EnablePrimitiveReordering__
 *     _dynamic_initializer_for__CCommonRegistryData::ForceDesktopTreeFullDirty__
 *     _dynamic_initializer_for__CCommonRegistryData::GammaBlendPencil__
 *     _dynamic_initializer_for__CCommonRegistryData::GammaBlendWithFP16__
 *     _dynamic_initializer_for__CCommonRegistryData::InkGPUAccelOverrideVendorWhitelist__
 *     _dynamic_initializer_for__CCommonRegistryData::LogExpressionPerfStats__
 *     _dynamic_initializer_for__CCommonRegistryData::OptimizeForDirtyExpressions__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::EnableBloom__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::EnableDrawToBackbuffer__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::EnableImageProcessing__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::EnableShadow__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessing8bit__
 *     _dynamic_initializer_for__CCommonRegistryData::SuperWetEnabled__
 *     _dynamic_initializer_for__CCommonRegistryData::UniformSpaceDpiMode__
 *     _dynamic_initializer_for__CCommonRegistryData::UseHWDrawListEntriesOnWARP__
 * Callees:
 *     ?RegGetDwmDwordHelper@@YA_NPEBGPEAKW4DwmRegistrySubkey@@@Z
 */

bool __fastcall details::CRegistryKeyLoader<bool>::Load(__int64 a1, char a2, int a3)
{
  int v5; // [rsp+48h] [rbp+20h] BYREF

  if ( RegGetDwmDwordHelper(a1, (__int64)&v5, a3) )
  {
    return v5 != 0;
  }
  else
  {
    return a2;
  }
}
