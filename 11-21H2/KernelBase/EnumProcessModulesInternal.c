/*
 * XREFs of EnumProcessModulesInternal @ 0x18005ADD0
 * Callers:
 *     K32EnumProcessModules @ 0x18005ADB0 (K32EnumProcessModules.c)
 *     K32EnumProcessModulesEx @ 0x1800CD310 (K32EnumProcessModulesEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ReadProcessMemory @ 0x18005AFA0 (ReadProcessMemory.c)
 */

__int64 __fastcall EnumProcessModulesInternal(HANDLE ProcessHandle, __int64 a2, unsigned int a3, _DWORD *a4, int a5)
{
  unsigned int v9; // ebx
  NTSTATUS InformationProcess; // eax
  __int64 v11; // r15
  unsigned int v12; // esi
  __int64 v14; // rax
  int v15; // eax
  NTSTATUS v17; // ecx
  ULONG v18; // ecx
  __int64 v19; // [rsp+30h] [rbp-1A8h] BYREF
  __int64 Buffer; // [rsp+38h] [rbp-1A0h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+40h] [rbp-198h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+48h] [rbp-190h] BYREF
  __int64 v23; // [rsp+50h] [rbp-188h]
  _BYTE v24[16]; // [rsp+80h] [rbp-158h] BYREF
  __int64 v25; // [rsp+90h] [rbp-148h]
  __int64 v26; // [rsp+B0h] [rbp-128h]
  __int16 v27; // [rsp+ECh] [rbp-ECh]
  int v28; // [rsp+18Ch] [rbp-4Ch]

  v9 = 0;
  InformationProcess = NtQueryInformationProcess(ProcessHandle, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v17 = InformationProcess;
    goto LABEL_20;
  }
  if ( !v23 )
  {
    v17 = -2147483635;
LABEL_20:
    v18 = RtlNtStatusToDosError(v17);
LABEL_22:
    SetLastError_0(v18);
    return 0LL;
  }
  if ( ReadProcessMemory(ProcessHandle, (LPCVOID)(v23 + 24), &Buffer, 8uLL, 0LL) )
  {
    v11 = Buffer + 32;
    if ( ReadProcessMemory(ProcessHandle, (LPCVOID)(Buffer + 32), &v19, 8uLL, 0LL) )
    {
      v12 = a3 >> 3;
      v14 = v19;
      while ( 1 )
      {
        if ( v14 == v11 )
        {
          *a4 = 8 * v9;
          return 1LL;
        }
        v15 = NtReadVirtualMemory(ProcessHandle, (PVOID)(v14 - 16), v24, 0x138uLL, &NumberOfBytesRead);
        if ( v15 < 0 )
          break;
        if ( a5 && v26 && v27 && v28 != 9 )
        {
          if ( v9 < v12 )
            *(_QWORD *)(a2 + 8LL * v9) = v26;
          if ( ++v9 > 0x2710 )
          {
            v18 = 6;
            goto LABEL_22;
          }
        }
        else
        {
          a5 = 1;
        }
        v14 = v25;
        v19 = v25;
      }
      BaseSetLastNTError(v15);
    }
  }
  return 0LL;
}
