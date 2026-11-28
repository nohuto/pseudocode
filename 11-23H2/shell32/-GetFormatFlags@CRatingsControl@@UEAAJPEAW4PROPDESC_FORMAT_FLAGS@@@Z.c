/*
 * XREFs of ?GetFormatFlags@CRatingsControl@@UEAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x1800E9E30
 * Callers:
 *     ?GetFormatFlags@CRatingsControl@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180178A40 (-GetFormatFlags@CRatingsControl@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::GetFormatFlags(enum PROPDESC_FORMAT_FLAGS *this, enum PROPDESC_FORMAT_FLAGS *a2)
{
  *a2 = this[48];
  return 0LL;
}
