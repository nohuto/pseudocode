/*
 * XREFs of ??_GCFilterControl@@EEAAPEAXI@Z @ 0x180288A0C
 * Callers:
 *     ??_ECFilterControl@@GBA@EAAPEAXI@Z @ 0x18016AAF0 (--_ECFilterControl@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x180289670 (-Release@CFilterControl@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x180288984 (--1CFilterControl@@EEAA@XZ.c)
 */

CFilterControl *__fastcall CFilterControl::`scalar deleting destructor'(CFilterControl *this, char a2)
{
  CFilterControl::~CFilterControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
