/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z @ 0x1804D330C
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z @ 0x180147E10 (--_ECSharePointView@@GEI@EAAPEAXI@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x1804D3F80 (-Release@CSharePointView@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x1804D323C (--1CSharePointView@@EEAA@XZ.c)
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
