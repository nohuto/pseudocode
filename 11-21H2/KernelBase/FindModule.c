/*
 * XREFs of FindModule @ 0x18005ABC0
 * Callers:
 *     K32GetModuleBaseNameW @ 0x18005A870 (K32GetModuleBaseNameW.c)
 *     K32GetModuleInformation @ 0x18005A940 (K32GetModuleInformation.c)
 *     K32GetModuleFileNameExW @ 0x18005AA00 (K32GetModuleFileNameExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     Wow64FindModuleEx @ 0x18005A6E0 (Wow64FindModuleEx.c)
 *     ReadProcessMemory @ 0x18005AFA0 (ReadProcessMemory.c)
 */

__int64 __fastcall FindModule(HANDLE hProcess, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  int InformationProcess; // eax
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // rax
  ULONG v12; // eax
  __int64 Buffer; // [rsp+30h] [rbp-58h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+38h] [rbp-50h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h]
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+20h] BYREF

  v17 = a2;
  v3 = 0;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v12 = RtlNtStatusToDosError(InformationProcess);
    SetLastError_0(v12);
    return 0LL;
  }
  else
  {
    v7 = v16;
    if ( !v17 && !ReadProcessMemory(hProcess, (LPCVOID)(v16 + 16), &v17, 8uLL, 0LL) )
      return 0LL;
    v8 = NtReadVirtualMemory(hProcess, (PVOID)(v7 + 24), &Buffer, 8uLL, &NumberOfBytesRead);
    if ( v8 >= 0 )
    {
      if ( !Buffer )
      {
LABEL_17:
        SetLastError_0(6u);
        return 0LL;
      }
      v9 = Buffer + 32;
      v8 = NtReadVirtualMemory(hProcess, (PVOID)(Buffer + 32), &v18, 8uLL, &NumberOfBytesRead);
      if ( v8 >= 0 )
      {
        v10 = v18;
        if ( v18 == v9 )
          return Wow64FindModuleEx(hProcess, v17, (_QWORD *)a3);
        while ( 1 )
        {
          v8 = NtReadVirtualMemory(hProcess, (PVOID)(v10 - 16), (PVOID)a3, 0x88uLL, &NumberOfBytesRead);
          if ( v8 < 0 )
            break;
          if ( *(_QWORD *)(a3 + 48) == v17 )
            return *(_WORD *)(a3 + 108) != 0;
          v10 = *(_QWORD *)(a3 + 16);
          ++v3;
          v18 = v10;
          if ( v3 > 0x2710 )
            goto LABEL_17;
          if ( v10 == v9 )
            return Wow64FindModuleEx(hProcess, v17, (_QWORD *)a3);
        }
      }
    }
    BaseSetLastNTError(v8);
    return 0LL;
  }
}
