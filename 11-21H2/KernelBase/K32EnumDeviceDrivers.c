/*
 * XREFs of K32EnumDeviceDrivers @ 0x18006FB30
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

BOOL __stdcall K32EnumDeviceDrivers(LPVOID *lpImageBase, DWORD cb, LPDWORD lpcbNeeded)
{
  ULONG v5; // esi
  unsigned int v6; // ebx
  unsigned int *v7; // rax
  unsigned int *v8; // rdi
  NTSTATUS v9; // r14d
  unsigned int v10; // r15d
  DWORD v11; // r12d
  NTSTATUS v13; // ecx
  ULONG v14; // ecx
  ULONG ReturnLength; // [rsp+78h] [rbp+20h] BYREF

  v5 = 1328;
  v6 = 0;
  while ( 1 )
  {
    v7 = (unsigned int *)LocalAlloc(0, v5);
    v8 = v7;
    if ( !v7 )
    {
      v14 = 1450;
      goto LABEL_15;
    }
    v9 = NtQuerySystemInformation(SystemModuleInformation, v7, v5, &ReturnLength);
    v10 = *v8;
    if ( v9 >= 0 )
      break;
    LocalFree(v8);
    v13 = -1073741820;
    if ( v9 != -1073741820 )
    {
      v13 = v9;
LABEL_14:
      v14 = RtlNtStatusToDosError(v13);
LABEL_15:
      SetLastError_0(v14);
      return 0;
    }
    if ( 296 * v10 + 8 <= v5 )
      goto LABEL_14;
    v5 = 296 * v10 + 8;
  }
  v11 = cb >> 3;
  while ( v6 < v10 && v6 != v11 )
  {
    lpImageBase[v6] = *(LPVOID *)&v8[74 * v6 + 6];
    ++v6;
  }
  *lpcbNeeded = 8 * v10;
  LocalFree(v8);
  return 1;
}
