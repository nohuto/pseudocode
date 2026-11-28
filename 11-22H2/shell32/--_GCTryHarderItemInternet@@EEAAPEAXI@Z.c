/*
 * XREFs of ??_GCTryHarderItemInternet@@EEAAPEAXI@Z @ 0x1802E04E8
 * Callers:
 *     ??_ECTryHarderItemInternet@@G7EAAPEAXI@Z @ 0x18016C230 (--_ECTryHarderItemInternet@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTryHarderItemInternet@@EEAA@XZ @ 0x1802E03B4 (--1CTryHarderItemInternet@@EEAA@XZ.c)
 */

CTryHarderItemInternet *__fastcall CTryHarderItemInternet::`scalar deleting destructor'(
        CTryHarderItemInternet *this,
        char a2)
{
  CTryHarderItemInternet::~CTryHarderItemInternet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
