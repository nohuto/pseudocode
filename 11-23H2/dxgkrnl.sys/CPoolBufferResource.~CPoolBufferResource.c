/*
 * XREFs of ??1CPoolBufferResource@@UEAA@XZ
 * Callers:
 *     ??_ECPoolBufferResource@@UEAAPEAXI@Z
 * Callees:
 *     ??1CFlipResource@@MEAA@XZ
 */

void __fastcall CPoolBufferResource::~CPoolBufferResource(PVOID *this)
{
  *this = &CPoolBufferResource::`vftable';
  ObfDereferenceObject(this[8]);
  ObfDereferenceObject(this[9]);
  CFlipResource::~CFlipResource((__int64)this);
}
