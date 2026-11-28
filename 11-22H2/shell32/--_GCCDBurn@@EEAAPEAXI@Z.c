/*
 * XREFs of ??_GCCDBurn@@EEAAPEAXI@Z @ 0x18025CA50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCDBurn@@EEAA@XZ @ 0x1800BD35C (--1CCDBurn@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CCDBurn *__fastcall CCDBurn::`scalar deleting destructor'(CCDBurn *this, char a2)
{
  CCDBurn::~CCDBurn(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
