/*
 * XREFs of ?SetOptions@CItemSetOperations@@UEAAJW4ITEM_OPERATION_FLAGS@@K@Z @ 0x1800E7270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemSetOperations::SetOptions(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 48) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 52) = a3;
  return result;
}
