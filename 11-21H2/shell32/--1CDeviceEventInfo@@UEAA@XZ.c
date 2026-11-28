/*
 * XREFs of ??1CDeviceEventInfo@@UEAA@XZ @ 0x1803072E4
 * Callers:
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x180307580 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDeviceEventInfo::~CDeviceEventInfo(LPVOID *this)
{
  *this = &CDeviceEventInfo::`vftable';
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[6]);
}
