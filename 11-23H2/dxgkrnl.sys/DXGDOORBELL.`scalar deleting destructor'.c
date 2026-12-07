/*
 * XREFs of ??_GDXGDOORBELL@@IEAAPEAXI@Z
 * Callers:
 *     ?CreateDoorbell@DXGHWQUEUE@@QEAAJPEAU_D3DKMT_CREATE_DOORBELL@@@Z
 *     ?DestroyCoreState@DXGHWQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkDestroyDoorbellInternal@@YAJPEAU_D3DKMT_DESTROY_DOORBELL@@_N@Z
 * Callees:
 *     ??1DXGDOORBELL@@IEAA@XZ
 */

DXGDOORBELL *__fastcall DXGDOORBELL::`scalar deleting destructor'(DXGDOORBELL *P, __int64 a2, __int64 a3)
{
  DXGDOORBELL::~DXGDOORBELL(P, a2, a3);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
