/*
 * XREFs of K32GetProcessImageFileNameW @ 0x180079940
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

DWORD __stdcall K32GetProcessImageFileNameW(HANDLE hProcess, LPWSTR lpImageFileName, DWORD nSize)
{
  ULONG v3; // ebx
  const void **v7; // rax
  const void **v8; // rdi
  int InformationProcess; // eax
  __int64 v10; // rbx
  ULONG v12; // eax

  v3 = 2 * nSize + 16;
  v7 = (const void **)LocalAlloc(0, v3);
  v8 = v7;
  if ( !v7 )
  {
    LODWORD(v10) = 0;
    return v10;
  }
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageFileName, v7, v3, 0LL);
  if ( InformationProcess == -1073741820 )
  {
    InformationProcess = -1073741789;
  }
  else if ( InformationProcess >= 0 )
  {
    memcpy(lpImageFileName, v8[1], *(unsigned __int16 *)v8);
    v10 = *(unsigned __int16 *)v8 >> 1;
    if ( (unsigned int)v10 < nSize )
      lpImageFileName[v10] = 0;
    goto LABEL_6;
  }
  v12 = RtlNtStatusToDosError(InformationProcess);
  RtlSetLastWin32Error(v12);
  LODWORD(v10) = 0;
LABEL_6:
  LocalFree(v8);
  return v10;
}
