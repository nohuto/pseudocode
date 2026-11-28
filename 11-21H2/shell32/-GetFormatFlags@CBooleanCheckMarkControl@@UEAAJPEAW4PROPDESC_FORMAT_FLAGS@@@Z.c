/*
 * XREFs of ?GetFormatFlags@CBooleanCheckMarkControl@@UEAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x1800F23A0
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
