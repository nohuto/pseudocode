/*
 * XREFs of NtUnmapViewOfSection
 * Callers:
 *     <none>
 * Callees:
 *     NtUnmapViewOfSectionEx
 */

NTSTATUS NtUnmapViewOfSection(HANDLE ProcessHandle, PVOID BaseAddress)
{
  return NtUnmapViewOfSectionEx(ProcessHandle, BaseAddress, 0);
}
