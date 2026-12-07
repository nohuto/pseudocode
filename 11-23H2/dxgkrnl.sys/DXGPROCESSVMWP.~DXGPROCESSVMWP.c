/*
 * XREFs of ??1DXGPROCESSVMWP@@UEAA@XZ
 * Callers:
 *     ??_EDXGPROCESSVMWP@@UEAAPEAXI@Z
 * Callees:
 *     ??1DXGPROCESS@@MEAA@XZ
 *     ??_GDXGVIRTUALMACHINE@@QEAAPEAXI@Z
 */

void __fastcall DXGPROCESSVMWP::~DXGPROCESSVMWP(DXGPROCESSVMWP *this)
{
  DXGVIRTUALMACHINE *v2; // rcx

  *(_QWORD *)this = &DXGPROCESSVMWP::`vftable';
  v2 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 76);
  if ( v2 )
  {
    DXGVIRTUALMACHINE::`scalar deleting destructor'(v2);
  }
  DXGPROCESS::~DXGPROCESS(this);
}
