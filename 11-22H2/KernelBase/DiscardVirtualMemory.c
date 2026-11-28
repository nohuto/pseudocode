/*
 * XREFs of DiscardVirtualMemory @ 0x1800036C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __cdecl DiscardVirtualMemory(PVOID VirtualAddress, SIZE_T Size)
{
  return sub_1800036D4(VirtualAddress, Size);
}
