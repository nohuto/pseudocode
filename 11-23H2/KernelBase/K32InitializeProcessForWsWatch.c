/*
 * XREFs of K32InitializeProcessForWsWatch @ 0x180149590
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 */

BOOL __stdcall K32InitializeProcessForWsWatch(HANDLE hProcess)
{
  NTSTATUS v1; // eax
  ULONG v2; // eax

  v1 = NtSetInformationProcess(hProcess, ProcessWorkingSetWatch, 0LL, 0);
  if ( (int)(v1 + 0x80000000) < 0 || v1 == -1073741752 )
    return 1;
  v2 = RtlNtStatusToDosError(v1);
  SetLastError_0(v2);
  return 0;
}
