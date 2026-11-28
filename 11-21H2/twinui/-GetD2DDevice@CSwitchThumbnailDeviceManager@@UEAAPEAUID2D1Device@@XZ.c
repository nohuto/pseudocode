/*
 * XREFs of ?GetD2DDevice@CSwitchThumbnailDeviceManager@@UEAAPEAUID2D1Device@@XZ @ 0x18009E040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct ID2D1Device *__fastcall CSwitchThumbnailDeviceManager::GetD2DDevice(CSwitchThumbnailDeviceManager *this)
{
  return (struct ID2D1Device *)*((_QWORD *)this + 4);
}
