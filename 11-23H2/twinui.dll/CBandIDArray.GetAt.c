/*
 * XREFs of ?GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem
 */

__int64 __fastcall CBandIDArray::GetAt(HDSA *this, int a2, enum ZBID *a3)
{
  return !DSA_GetItem(this[2], a2, a3) ? 0x80004005 : 0;
}
