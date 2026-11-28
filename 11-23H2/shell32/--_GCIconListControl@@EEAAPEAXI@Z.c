/*
 * XREFs of ??_GCIconListControl@@EEAAPEAXI@Z @ 0x18002CB00
 * Callers:
 *     ??_ECIconListControl@@GBA@EAAPEAXI@Z @ 0x1801724A0 (--_ECIconListControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIconListControl@@EEAA@XZ @ 0x18002CC74 (--1CIconListControl@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CIconListControl *__fastcall CIconListControl::`scalar deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x1A0uLL);
  return this;
}
