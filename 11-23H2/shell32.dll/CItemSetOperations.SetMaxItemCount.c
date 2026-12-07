/*
 * XREFs of ?SetMaxItemCount@CItemSetOperations@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemSetOperations::SetMaxItemCount(CItemSetOperations *this, int a2)
{
  *((_DWORD *)this + 11) = a2;
  return 0LL;
}
