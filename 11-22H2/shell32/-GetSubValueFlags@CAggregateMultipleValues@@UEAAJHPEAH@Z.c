/*
 * XREFs of ?GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z @ 0x18041CDF0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180051920 (DSA_GetItem.c)
 */

__int64 __fastcall CAggregateMultipleValues::GetSubValueFlags(HDSA *this, int a2, int *a3)
{
  return !DSA_GetItem(this[3], a2, a3) ? 0x80004005 : 0;
}
