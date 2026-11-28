/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z @ 0x18056B724
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z @ 0x18017D3C0 (--_ECSharePointView@@GEI@EAAPEAXI@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x18056C380 (-Release@CSharePointView@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x18056B654 (--1CSharePointView@@EEAA@XZ.c)
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
