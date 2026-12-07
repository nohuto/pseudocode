/*
 * XREFs of EngSecureMem
 * Callers:
 *     <none>
 * Callees:
 *     GrepSecureVirtualMemory
 */

HANDLE __stdcall EngSecureMem(PVOID Address, ULONG cjLength)
{
  return GrepSecureVirtualMemory(Address, cjLength, 4u);
}
