/*
 * XREFs of ??_GCIconListControl@@EEAAPEAXI@Z @ 0x180017550
 * Callers:
 *     ??_ECIconListControl@@GBA@EAAPEAXI@Z @ 0x18013CCE0 (--_ECIconListControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIconListControl@@EEAA@XZ @ 0x18001758C (--1CIconListControl@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CIconListControl *__fastcall CIconListControl::`scalar deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x1A0uLL);
  return this;
}
