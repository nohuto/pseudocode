/*
 * XREFs of ??1DXGPROCESSVM@@UEAA@XZ
 * Callers:
 *     ??_EDXGPROCESSVM@@UEAAPEAXI@Z
 * Callees:
 *     ??1DXGPROCESS@@MEAA@XZ
 */

void __fastcall DXGPROCESSVM::~DXGPROCESSVM(DXGPROCESSVM *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &DXGPROCESSVM::`vftable';
  v2 = (void *)*((_QWORD *)this + 80);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  DXGPROCESS::~DXGPROCESS(this);
}
