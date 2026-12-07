/*
 * XREFs of ??_GDXGOVERLAY@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateOverlay@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEOVERLAY@@@Z
 *     ?DestroyOverlay@DXGDEVICE@@QEAAXPEAVDXGOVERLAY@@@Z
 * Callees:
 *     ??1DXGOVERLAY@@QEAA@XZ
 */

DXGOVERLAY *__fastcall DXGOVERLAY::`scalar deleting destructor'(DXGOVERLAY *P)
{
  DXGOVERLAY::~DXGOVERLAY(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
