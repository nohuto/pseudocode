/*
 * XREFs of ??_GCFilterControl@@EEAAPEAXI@Z @ 0x180246CB8
 * Callers:
 *     ??_ECFilterControl@@GBA@EAAPEAXI@Z @ 0x180137640 (--_ECFilterControl@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x180247900 (-Release@CFilterControl@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x180246C30 (--1CFilterControl@@EEAA@XZ.c)
 */

CFilterControl *__fastcall CFilterControl::`scalar deleting destructor'(CFilterControl *this, char a2)
{
  CFilterControl::~CFilterControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
