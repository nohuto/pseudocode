/*
 * XREFs of ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x180044540
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800427F8 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??1CMenuBandState@@UEAA@XZ @ 0x18004498C (--1CMenuBandState@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CMenuBandState *__fastcall CMenuBandState::`vector deleting destructor'(CMenuBandState *this, char a2)
{
  CMenuBandState::~CMenuBandState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x50uLL);
  return this;
}
