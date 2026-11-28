/*
 * XREFs of ?IsItemKeyValid@CItemStore@@UEAAHPEBUtagITEMKEY@@@Z @ 0x180491A60
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CItemStore::IsItemKeyValid(HDSA *this, const struct tagITEMKEY *a2)
{
  _BYTE *ItemPtr; // r8
  __int64 result; // rax

  ItemPtr = DSA_GetItemPtr(this[7], *(_DWORD *)a2);
  if ( !ItemPtr )
    return 0LL;
  result = 1LL;
  if ( (ItemPtr[16] & 1) == 0 || *((_DWORD *)ItemPtr + 16) != *((_DWORD *)a2 + 1) )
    return 0LL;
  return result;
}
