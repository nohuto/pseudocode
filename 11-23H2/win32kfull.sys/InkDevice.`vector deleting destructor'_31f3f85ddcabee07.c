/*
 * XREFs of ??_EInkDevice@@UEAAPEAXI@Z
 * Callers:
 *     ??_EInkDevice@@WCA@EAAPEAXI@Z
 *     ?OnDeviceAttached@InkProcessor@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?UnlinkAndReleaseInkDevice@InkProcessor@@AEAAXPEAPEAVInkDevice@@@Z
 * Callees:
 *     ??1InkDevice@@UEAA@XZ
 */

InkDevice *__fastcall InkDevice::`vector deleting destructor'(InkDevice *this, char a2)
{
  InkDevice::~InkDevice(this);
  if ( (a2 & 1) != 0 && this )
  {
    Win32FreePool(this);
  }
  return this;
}
