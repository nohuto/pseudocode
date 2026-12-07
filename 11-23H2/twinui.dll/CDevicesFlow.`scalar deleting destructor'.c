/*
 * XREFs of ??_GCDevicesFlow@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECDevicesFlow@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CDevicesFlow@@UEAA@XZ
 */

CDevicesFlow *__fastcall CDevicesFlow::`scalar deleting destructor'(CDevicesFlow *this, char a2)
{
  CDevicesFlow::~CDevicesFlow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
