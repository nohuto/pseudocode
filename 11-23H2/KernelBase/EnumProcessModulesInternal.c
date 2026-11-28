/*
 * XREFs of EnumProcessModulesInternal @ 0x1800595F0
 * Callers:
 *     K32EnumProcessModules @ 0x1800595D0 (K32EnumProcessModules.c)
 *     K32EnumProcessModulesEx @ 0x1800F59A0 (K32EnumProcessModulesEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ReadProcessMemory @ 0x1800597D0 (ReadProcessMemory.c)
 */

__int64 __fastcall EnumProcessModulesInternal(HANDLE ProcessHandle, __int64 a2, unsigned int a3, _DWORD *a4, int a5)
{
  unsigned int v9; // ebx
  NTSTATUS InformationProcess; // eax
  __int64 v11; // r15
  unsigned int v12; // esi
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  NTSTATUS v18; // ecx
  ULONG v19; // ecx
  __int64 v20; // [rsp+30h] [rbp-1A8h] BYREF
  __int64 Buffer; // [rsp+38h] [rbp-1A0h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+40h] [rbp-198h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+48h] [rbp-190h] BYREF
  __int64 v24; // [rsp+50h] [rbp-188h]
  _BYTE v25[16]; // [rsp+80h] [rbp-158h] BYREF
  __int64 v26; // [rsp+90h] [rbp-148h]
  __int64 v27; // [rsp+B0h] [rbp-128h]
  __int16 v28; // [rsp+ECh] [rbp-ECh]
  int v29; // [rsp+18Ch] [rbp-4Ch]

  v9 = 0;
  InformationProcess = NtQueryInformationProcess(ProcessHandle, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v18 = InformationProcess;
LABEL_22:
    v19 = RtlNtStatusToDosError(v18);
    goto LABEL_24;
  }
  if ( !v24 )
  {
    v18 = -2147483635;
    goto LABEL_22;
  }
  if ( !ReadProcessMemory(ProcessHandle, (LPCVOID)(v24 + 24), &Buffer, 8uLL, 0LL) )
    return 0LL;
  v11 = Buffer + 32;
  if ( !ReadProcessMemory(ProcessHandle, (LPCVOID)(Buffer + 32), &v20, 8uLL, 0LL) )
    return 0LL;
  v12 = a3 >> 3;
  v14 = v20;
  while ( 1 )
  {
    if ( v14 == v11 )
    {
      *a4 = 8 * v9;
      return 1LL;
    }
    v15 = NtReadVirtualMemory(ProcessHandle, (PVOID)(v14 - 16), v25, 0x138uLL, &NumberOfBytesRead);
    if ( v15 < 0 )
    {
      BaseSetLastNTError(v15);
      v16 = 0;
    }
    else
    {
      v16 = 1;
    }
    if ( !v16 )
      return 0LL;
    if ( !a5 || !v27 || !v28 || v29 == 9 )
    {
      a5 = 1;
      goto LABEL_17;
    }
    if ( v9 < v12 )
      *(_QWORD *)(a2 + 8LL * v9) = v27;
    if ( ++v9 > 0x2710 )
      break;
LABEL_17:
    v14 = v26;
    v20 = v26;
  }
  v19 = 6;
LABEL_24:
  SetLastError_0(v19);
  return 0LL;
}
