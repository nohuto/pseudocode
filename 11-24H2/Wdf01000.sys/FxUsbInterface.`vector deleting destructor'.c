/*
 * XREFs of ??_EFxUsbInterface@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxUsbInterface@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxUsbInterface *__fastcall FxUsbInterface::`vector deleting destructor'(FxUsbInterface *this, char a2)
{
  FxUsbInterface::~FxUsbInterface(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
