/*
 * XREFs of ??1FxRelatedDevice@@UEAA@XZ
 * Callers:
 *     ??_EFxRelatedDevice@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 */

void __fastcall FxRelatedDevice::~FxRelatedDevice(FxRelatedDevice *this)
{
  __int64 v2; // rdx
  unsigned int v3; // r8d

  this->__vftable = (FxRelatedDevice_vtbl *)FxRelatedDevice::`vftable';
  ObfDereferenceObject(this->m_DeviceObject);
  FxObject::~FxObject(this, v2, v3);
}
