/*
 * XREFs of sub_180059BA0 @ 0x180059BA0
 * Callers:
 *     K32GetModuleBaseNameW @ 0x180059600 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x180059930 (K32GetModuleFileNameExW.c)
 *     K32GetModuleInformation @ 0x180059AE0 (K32GetModuleInformation.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180059490 @ 0x180059490 (sub_180059490.c)
 *     ReadProcessMemory @ 0x1800598E0 (ReadProcessMemory.c)
 */

__int64 __fastcall sub_180059BA0(HANDLE hProcess, __int64 a2, __int64 a3)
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
        RtlSetLastWin32Error(6u);
        return 0LL;
      }
      v9 = Buffer + 32;
      v8 = NtReadVirtualMemory(hProcess, (PVOID)(Buffer + 32), &v19, 8uLL, &NumberOfBytesRead);
      if ( v8 >= 0 )
      {
        v10 = v19;
        v11 = 0;
        if ( v19 == v9 )
          return sub_180059490(hProcess, v18, (_QWORD *)a3);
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
            return sub_180059490(hProcess, v18, (_QWORD *)a3);
        }
      }
    }
    sub_18002BF60(v8);
    return 0LL;
  }
  v13 = RtlNtStatusToDosError(InformationProcess);
  RtlSetLastWin32Error(v13);
  return 0LL;
}
