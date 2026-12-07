/*
 * XREFs of ??_ECDeviceActivatedEventArgs@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECDeviceActivatedEventArgs@@GPI@EAAPEAXI@Z
 * Callees:
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ
 */

CDeviceActivatedEventArgs *__fastcall CDeviceActivatedEventArgs::`vector deleting destructor'(
        CDeviceActivatedEventArgs *this,
        char a2)
{
  CDeviceActivatedEventArgs::~CDeviceActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
