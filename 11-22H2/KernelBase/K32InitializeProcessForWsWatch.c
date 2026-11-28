/*
 * XREFs of K32InitializeProcessForWsWatch @ 0x180150CA0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

BOOL __stdcall K32InitializeProcessForWsWatch(HANDLE hProcess)
{
  NTSTATUS v1; // eax
  ULONG v2; // eax

  v1 = NtSetInformationProcess(hProcess, ProcessWorkingSetWatch, 0LL, 0);
  if ( (int)(v1 + 0x80000000) < 0 || v1 == -1073741752 )
    return 1;
  v2 = RtlNtStatusToDosError(v1);
  RtlSetLastWin32Error(v2);
  return 0;
}
