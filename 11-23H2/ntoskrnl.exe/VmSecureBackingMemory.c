/*
 * XREFs of VmSecureBackingMemory
 * Callers:
 *     <none>
 * Callees:
 *     MmSecureVirtualMemoryEx
 */

HANDLE __fastcall VmSecureBackingMemory(void *a1, SIZE_T a2)
{
  HANDLE result; // rax

  result = 0LL;
  if ( ((unsigned __int16)a1 & 0xFFF) == 0 && a2 && (a2 & 0xFFF) == 0 )
  {
    return MmSecureVirtualMemoryEx(a1, a2, 1u, 0xEu);
  }
  return result;
}
