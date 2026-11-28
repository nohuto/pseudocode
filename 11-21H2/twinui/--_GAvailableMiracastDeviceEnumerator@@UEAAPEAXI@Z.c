/*
 * XREFs of ??_GAvailableMiracastDeviceEnumerator@@UEAAPEAXI@Z @ 0x180389270
 * Callers:
 *     <none>
 * Callees:
 *     ??1AvailableMiracastDeviceEnumerator@@UEAA@XZ @ 0x180389178 (--1AvailableMiracastDeviceEnumerator@@UEAA@XZ.c)
 */

AvailableMiracastDeviceEnumerator *__fastcall AvailableMiracastDeviceEnumerator::`scalar deleting destructor'(
        AvailableMiracastDeviceEnumerator *this,
        char a2)
{
  AvailableMiracastDeviceEnumerator::~AvailableMiracastDeviceEnumerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
