/*
 * XREFs of ??_GCCDBurn@@EEAAPEAXI@Z @ 0x18007CCF0
 * Callers:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007CCB0 (-Release@CCDBurn@@UEAAKXZ.c)
 * Callees:
 *     ??1CCDBurn@@EEAA@XZ @ 0x18007CD2C (--1CCDBurn@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CCDBurn *__fastcall CCDBurn::`scalar deleting destructor'(CCDBurn *this, char a2)
{
  CCDBurn::~CCDBurn(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x420uLL);
  return this;
}
