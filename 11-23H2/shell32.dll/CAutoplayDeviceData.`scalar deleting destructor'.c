/*
 * XREFs of ??_GCAutoplayDeviceData@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 * Callees:
 *     ??1CAutoplayDeviceData@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAutoplayDeviceData *__fastcall CAutoplayDeviceData::`scalar deleting destructor'(CAutoplayDeviceData *this, char a2)
{
  CAutoplayDeviceData::~CAutoplayDeviceData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
