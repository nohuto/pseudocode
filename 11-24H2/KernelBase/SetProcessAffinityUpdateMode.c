/*
 * XREFs of SetProcessAffinityUpdateMode @ 0x1801147D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetProcessAffinityUpdateMode(HANDLE hProcess, DWORD dwFlags)
{
  NTSTATUS v2; // ecx
  NTSTATUS v4; // eax
  int ProcessInformation; // [rsp+38h] [rbp+10h] BYREF

  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v2 = -1073741583;
LABEL_3:
    BaseSetLastNTError(v2);
    return 0;
  }
  ProcessInformation = ((dwFlags & 1) == 0) + 1;
  v4 = NtSetInformationProcess(hProcess, ProcessAffinityUpdateMode, &ProcessInformation, 4u);
  if ( v4 < 0 )
  {
    v2 = v4;
    goto LABEL_3;
  }
  return 1;
}
