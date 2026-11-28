/*
 * XREFs of IppCleanupValidator @ 0x1C0180480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupValidator(__int64 a1)
{
  ExFreePoolWithTag(*(PVOID *)(a1 + 20232), 0);
}
