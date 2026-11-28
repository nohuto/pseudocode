/*
 * XREFs of ??_GCApplicationTileInformation@@EEAAPEAXI@Z @ 0x1805056C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CApplicationTileInformation@@EEAA@XZ @ 0x180505580 (--1CApplicationTileInformation@@EEAA@XZ.c)
 */

CApplicationTileInformation *__fastcall CApplicationTileInformation::`scalar deleting destructor'(
        CApplicationTileInformation *this,
        char a2)
{
  CApplicationTileInformation::~CApplicationTileInformation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
