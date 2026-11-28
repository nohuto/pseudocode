/*
 * XREFs of ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x18035A6E0
 * Callers:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18035D9F0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x18053F888 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 */

CAutoplayDeviceData *__fastcall CAutoplayDeviceData::`scalar deleting destructor'(CAutoplayDeviceData *this, char a2)
{
  CAutoplayDeviceData::~CAutoplayDeviceData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
