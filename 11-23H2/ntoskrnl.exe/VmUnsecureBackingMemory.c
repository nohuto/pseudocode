/*
 * XREFs of VmUnsecureBackingMemory
 * Callers:
 *     <none>
 * Callees:
 *     MmUnsecureVirtualMemory
 */

void __fastcall VmUnsecureBackingMemory(void *a1)
{
  MmUnsecureVirtualMemory(a1);
}
