/*
 * XREFs of ImageRvaToVa @ 0x1801883F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __stdcall ImageRvaToVa(PIMAGE_NT_HEADERS NtHeaders, PVOID Base, ULONG Rva, PIMAGE_SECTION_HEADER *LastRvaSection)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
