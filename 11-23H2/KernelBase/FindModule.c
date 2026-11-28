/*
 * XREFs of FindModule @ 0x180059A90
 * Callers:
 *     K32GetModuleBaseNameW @ 0x1800594F0 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x180059820 (K32GetModuleFileNameExW.c)
 *     K32GetModuleInformation @ 0x1800599D0 (K32GetModuleInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     Wow64FindModuleEx @ 0x180059380 (Wow64FindModuleEx.c)
 *     ReadProcessMemory @ 0x1800597D0 (ReadProcessMemory.c)
 */

__int64 __fastcall FindModule(HANDLE hProcess, __int64 a2, __int64 a3)
{
  unsigned int v3; // r14d
  int InformationProcess; // eax
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // rax
  unsigned int v11; // edi
  ULONG v13; // eax
  __int64 Buffer; // [rsp+30h] [rbp-58h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+38h] [rbp-50h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v17; // [rsp+48h] [rbp-40h]
  __int64 v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+20h] BYREF

  v18 = a2;
  v3 = 0;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess >= 0 )
  {
    v7 = v17;
    if ( !v18 && !ReadProcessMemory(hProcess, (LPCVOID)(v17 + 16), &v18, 8uLL, 0LL) )
      return 0LL;
    v8 = NtReadVirtualMemory(hProcess, (PVOID)(v7 + 24), &Buffer, 8uLL, &NumberOfBytesRead);
    if ( v8 >= 0 )
    {
      if ( !Buffer )
      {
LABEL_16:
        SetLastError_0(6u);
        return 0LL;
      }
      v9 = Buffer + 32;
      v8 = NtReadVirtualMemory(hProcess, (PVOID)(Buffer + 32), &v19, 8uLL, &NumberOfBytesRead);
      if ( v8 >= 0 )
      {
        v10 = v19;
        v11 = 0;
        if ( v19 == v9 )
          return Wow64FindModuleEx(hProcess, v18, (_QWORD *)a3);
        while ( 1 )
        {
          v8 = NtReadVirtualMemory(hProcess, (PVOID)(v10 - 16), (PVOID)a3, 0x88uLL, &NumberOfBytesRead);
          if ( v8 < 0 )
            break;
          if ( *(_QWORD *)(a3 + 48) == v18 )
          {
            LOBYTE(v3) = *(_WORD *)(a3 + 108) != 0;
            return v3;
          }
          v10 = *(_QWORD *)(a3 + 16);
          ++v11;
          v19 = v10;
          if ( v11 > 0x2710 )
            goto LABEL_16;
          if ( v10 == v9 )
            return Wow64FindModuleEx(hProcess, v18, (_QWORD *)a3);
        }
      }
    }
    BaseSetLastNTError(v8);
    return 0LL;
  }
  v13 = RtlNtStatusToDosError(InformationProcess);
  SetLastError_0(v13);
  return 0LL;
}
