/*
 * XREFs of ??_GAvailableMiracastDeviceEnumerator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AvailableMiracastDeviceEnumerator@@UEAA@XZ
 */

AvailableMiracastDeviceEnumerator *__fastcall AvailableMiracastDeviceEnumerator::`scalar deleting destructor'(
        AvailableMiracastDeviceEnumerator *this,
        char a2)
{
  AvailableMiracastDeviceEnumerator::~AvailableMiracastDeviceEnumerator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
