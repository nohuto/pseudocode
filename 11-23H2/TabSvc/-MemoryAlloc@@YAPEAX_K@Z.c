/*
 * XREFs of ?MemoryAlloc@@YAPEAX_K@Z @ 0x18002FEB4
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x18002332C (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall MemoryAlloc(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
