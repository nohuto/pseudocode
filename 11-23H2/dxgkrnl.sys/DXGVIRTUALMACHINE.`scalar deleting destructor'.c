/*
 * XREFs of ??_GDXGVIRTUALMACHINE@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGPROCESSVMWP@@UEAA@XZ
 *     ?DestroyVirtualMachine@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callees:
 *     ??1DXGVIRTUALMACHINE@@QEAA@XZ
 */

DXGVIRTUALMACHINE *__fastcall DXGVIRTUALMACHINE::`scalar deleting destructor'(DXGVIRTUALMACHINE *P)
{
  DXGVIRTUALMACHINE::~DXGVIRTUALMACHINE(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
