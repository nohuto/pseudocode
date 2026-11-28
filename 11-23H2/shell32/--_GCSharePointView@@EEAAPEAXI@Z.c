/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z @ 0x18056AE44
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z @ 0x18017D910 (--_ECSharePointView@@GEI@EAAPEAXI@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x18056BAA0 (-Release@CSharePointView@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x18056AD74 (--1CSharePointView@@EEAA@XZ.c)
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
