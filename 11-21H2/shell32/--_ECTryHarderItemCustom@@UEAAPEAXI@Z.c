/*
 * XREFs of ??_ECTryHarderItemCustom@@UEAAPEAXI@Z @ 0x180291D9C
 * Callers:
 *     ??_ECTryHarderItemCustom@@W7EAAPEAXI@Z @ 0x180138900 (--_ECTryHarderItemCustom@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x180291C20 (--1CTryHarderItem@@MEAA@XZ.c)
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
