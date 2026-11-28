/*
 * XREFs of ?MemoryAlloc@@YAPEAX_K@Z @ 0x18002E754
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x180021BCC (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall MemoryAlloc(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
