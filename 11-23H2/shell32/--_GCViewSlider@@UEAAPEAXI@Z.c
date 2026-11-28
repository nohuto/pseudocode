/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x1804B60E0
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x1804B724C (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1804B5F14 (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
