/*
 * XREFs of K32GetProcessImageFileNameA @ 0x1801172D0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 */

DWORD __stdcall K32GetProcessImageFileNameA(HANDLE hProcess, LPSTR lpImageFileName, DWORD nSize)
{
  ULONG v3; // ebx
  LPCWCH *v7; // rax
  LPCWCH *v8; // rdi
  DWORD v9; // ebx
  int InformationProcess; // eax
  ULONG v11; // eax
  DWORD v12; // eax

  v3 = 2 * nSize + 16;
  v7 = (LPCWCH *)LocalAlloc(0, v3);
  v8 = v7;
  if ( v7 )
  {
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageFileName, v7, v3, 0LL);
    if ( InformationProcess == -1073741820 )
    {
      InformationProcess = -1073741789;
    }
    else if ( InformationProcess >= 0 )
    {
      v12 = WideCharToMultiByte(0, 0x400u, v8[1], *(unsigned __int16 *)v8 >> 1, lpImageFileName, nSize, 0LL, 0LL);
      v9 = v12;
      if ( v12 )
      {
        if ( lpImageFileName[v12 - 1] )
        {
          if ( v12 < nSize )
            lpImageFileName[v12] = 0;
        }
        else
        {
          v9 = v12 - 1;
        }
      }
      goto LABEL_12;
    }
    v11 = RtlNtStatusToDosError(InformationProcess);
    SetLastError_0(v11);
    v9 = 0;
LABEL_12:
    LocalFree(v8);
    return v9;
  }
  return 0;
}
