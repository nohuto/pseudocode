/*
 * XREFs of FlCloseAdapterComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall FlCloseAdapterComplete(__int64 a1)
{
  *(_DWORD *)(a1 + 152) = 0;
  return KeSetEvent((PRKEVENT)(a1 + 128), 0, 0);
}
