/*
 * XREFs of floor @ 0x1800F050C
 * Callers:
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x1800A6AF0 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800D97CC (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1804B61D0 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x1804B75F8 (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1804B7BEC (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 *     ?ConvertHSBtoRGB@CColorizationColor@@CA?BVCRGBColor@@AEBVCHSBColor@@@Z @ 0x1806AA294 (-ConvertHSBtoRGB@CColorizationColor@@CA-BVCRGBColor@@AEBVCHSBColor@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl floor(double X)
{
  return __imp_floor(X);
}
