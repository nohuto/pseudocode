/*
 * XREFs of ??_GFxDeviceBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxDeviceBase@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxDeviceBase *__fastcall FxDeviceBase::`scalar deleting destructor'(FxDeviceBase *this, char a2)
{
  FxDeviceBase::~FxDeviceBase(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
