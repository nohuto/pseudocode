/*
 * XREFs of ??1CContentResourceState@@UEAA@XZ
 * Callers:
 *     ??_ECContentResourceState@@UEAAPEAXI@Z
 * Callees:
 *     ??1CFlipResourceState@@MEAA@XZ
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 *     ?SetBoundPropertySet@CContentResourceState@@QEAAXPEAVCFlipPropertySet@@@Z
 */

void __fastcall CContentResourceState::~CContentResourceState(CContentResourceState *this)
{
  *(_QWORD *)this = &CContentResourceState::`vftable';
  CContentResourceState::SetBoundPropertySet(this, 0LL);
  CContentResourceState::SetBoundBuffer(this, 0LL);
  CFlipResourceState::~CFlipResourceState((CFlipResource **)this);
}
