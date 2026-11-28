/*
 * XREFs of ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x1802DFC44
 * Callers:
 *     ??_ECTryHarderItem@@O7EAAPEAXI@Z @ 0x18016C720 (--_ECTryHarderItem@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x1802DFB40 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItem *__fastcall CTryHarderItem::`vector deleting destructor'(CTryHarderItem *this, char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
