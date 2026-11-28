/*
 * XREFs of ?GetFormatFlags@CBooleanCheckMarkControl@@UEAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x1800E7580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBooleanCheckMarkControl::GetFormatFlags(
        enum PROPDESC_FORMAT_FLAGS *this,
        enum PROPDESC_FORMAT_FLAGS *a2)
{
  *a2 = this[4];
  return 0LL;
}
