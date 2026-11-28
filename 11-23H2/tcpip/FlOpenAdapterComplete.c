/*
 * XREFs of FlOpenAdapterComplete @ 0x1C01BB640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall FlOpenAdapterComplete(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 152) = a2;
  return KeSetEvent((PRKEVENT)(a1 + 128), 0, 0);
}
