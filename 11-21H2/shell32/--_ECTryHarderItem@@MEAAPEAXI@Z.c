/*
 * XREFs of ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x180291D24
 * Callers:
 *     ??_ECTryHarderItem@@O7EAAPEAXI@Z @ 0x1801388C0 (--_ECTryHarderItem@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x180291C20 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItem *__fastcall CTryHarderItem::`vector deleting destructor'(CTryHarderItem *this, char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
