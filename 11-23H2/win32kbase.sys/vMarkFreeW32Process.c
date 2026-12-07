/*
 * XREFs of vMarkFreeW32Process
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall vMarkFreeW32Process(__int64 a1)
{
  *(_DWORD *)(a1 + 824) |= 0x1000u;
}
