/*
 * XREFs of vMarkFreeW32Thread
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall vMarkFreeW32Thread(__int64 a1)
{
  *(_DWORD *)(a1 + 1280) |= 0x1000u;
}
