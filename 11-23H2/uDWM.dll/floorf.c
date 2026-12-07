/*
 * XREFs of floorf
 * Callers:
 *     ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?UpdateClientAreaMaximizedClip@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 *     ?ValidateVisual@CDWriteText@@UEAAJXZ
 *     DwmpCalculateColorizationColor
 *     PacksRGBColor
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl floorf(float X)
{
  return __imp_floorf(X);
}
