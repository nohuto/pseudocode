/*
 * XREFs of NtAllocateUserPhysicalPages
 * Callers:
 *     <none>
 * Callees:
 *     MiAllocateUserPhysicalPages
 */

NTSTATUS NtAllocateUserPhysicalPages(HANDLE ProcessHandle, PSIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  ULONGLONG v4; // [rsp+20h] [rbp-18h]

  LODWORD(v4) = 0;
  return MiAllocateUserPhysicalPages(ProcessHandle, NumberOfPages, UserPfnArray, 0LL, v4);
}
