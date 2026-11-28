/*
 * XREFs of ??_ECStaticPropertyControl@@EEAAPEAXI@Z @ 0x180407250
 * Callers:
 *     ??_ECStaticPropertyControl@@GBA@EAAPEAXI@Z @ 0x180173090 (--_ECStaticPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x18040718C (--1CStaticPropertyControl@@EEAA@XZ.c)
 */

CStaticPropertyControl *__fastcall CStaticPropertyControl::`vector deleting destructor'(
        CStaticPropertyControl *this,
        char a2)
{
  CStaticPropertyControl::~CStaticPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
