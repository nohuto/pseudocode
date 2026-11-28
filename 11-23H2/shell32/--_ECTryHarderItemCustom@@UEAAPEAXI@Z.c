/*
 * XREFs of ??_ECTryHarderItemCustom@@UEAAPEAXI@Z @ 0x1802DFCBC
 * Callers:
 *     ??_ECTryHarderItemCustom@@W7EAAPEAXI@Z @ 0x18016C760 (--_ECTryHarderItemCustom@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x1802DFB40 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItemCustom *__fastcall CTryHarderItemCustom::`vector deleting destructor'(
        CTryHarderItemCustom *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
