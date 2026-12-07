/*
 * XREFs of ??_GDXGHWQUEUE@@IEAAPEAXI@Z
 * Callers:
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??1DXGHWQUEUE@@IEAA@XZ
 */

DXGHWQUEUE *__fastcall DXGHWQUEUE::`scalar deleting destructor'(DXGHWQUEUE *P)
{
  DXGHWQUEUE::~DXGHWQUEUE(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
