/*
 * XREFs of ?GetScaleFactor@CAppListTileElement@@UEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x1802A5680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppListTileElement::GetScaleFactor(CAppListTileElement *this)
{
  return CLauncherSettings::GetScaleFactorForPart();
}
