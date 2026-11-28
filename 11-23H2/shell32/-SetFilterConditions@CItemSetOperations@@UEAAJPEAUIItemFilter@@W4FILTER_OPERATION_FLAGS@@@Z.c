/*
 * XREFs of ?SetFilterConditions@CItemSetOperations@@UEAAJPEAUIItemFilter@@W4FILTER_OPERATION_FLAGS@@@Z @ 0x1803DE7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemSetOperations::SetFilterConditions(__int64 a1, IUnknown *a2, int a3)
{
  IUnknown_Set((IUnknown **)(a1 + 56), a2);
  *(_DWORD *)(a1 + 64) = a3;
  return 0LL;
}
