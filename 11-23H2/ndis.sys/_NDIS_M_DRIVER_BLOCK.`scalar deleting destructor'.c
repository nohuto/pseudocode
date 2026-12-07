/*
 * XREFs of ??_G_NDIS_M_DRIVER_BLOCK@@QEAAPEAXI@Z
 * Callers:
 *     ?ndisInternalDeregisterMiniportDriver@@YAXPEAX@Z
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 *     NdisLWMRegisterMiniportDriver
 * Callees:
 *     <none>
 */

_NDIS_M_DRIVER_BLOCK *__fastcall _NDIS_M_DRIVER_BLOCK::`scalar deleting destructor'(_NDIS_M_DRIVER_BLOCK *this)
{
  _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *value; // rcx

  value = this->UnhookedCharacteristics.__ptr_.__value_;
  this->UnhookedCharacteristics.__ptr_.__value_ = 0LL;
  if ( value )
  {
    ExFreePoolWithTag(value, 0);
  }
  return this;
}
