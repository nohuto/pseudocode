/*
 * XREFs of QueryAppMemoryInformation @ 0x1800E36C4
 * Callers:
 *     GetProcessInformation @ 0x1800E33C0 (GetProcessInformation.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

NTSTATUS __fastcall QueryAppMemoryInformation(HANDLE ProcessHandle, _QWORD *a2)
{
  NTSTATUS result; // eax
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int128 ProcessInformation; // [rsp+30h] [rbp-89h] BYREF
  __int128 v10; // [rsp+40h] [rbp-79h]
  __int64 v11; // [rsp+50h] [rbp-69h]
  __int128 SystemInformation; // [rsp+58h] [rbp-61h] BYREF
  __int128 v13; // [rsp+68h] [rbp-51h]
  _BYTE v14[72]; // [rsp+80h] [rbp-39h] BYREF
  __int64 v15; // [rsp+C8h] [rbp+Fh]
  __int64 v16; // [rsp+D0h] [rbp+17h]
  __int64 v17; // [rsp+E8h] [rbp+2Fh]

  v11 = 0LL;
  ProcessInformation = 0LL;
  v10 = 0LL;
  memset_0(v14, 0, 0x70uLL);
  SystemInformation = 0LL;
  v13 = 0LL;
  result = NtQueryInformationProcess(ProcessHandle, ProcessJobMemoryInformation, &ProcessInformation, 0x28u, 0LL);
  if ( (int)(result + 0x80000000) < 0 || result == -1073741394 )
  {
    if ( result == -1073741394 )
    {
      result = NtQueryInformationProcess(ProcessHandle, ProcessVmCounters, v14, 0x70u, 0LL);
      if ( result < 0 )
        return result;
      v5 = v15;
      v6 = v16;
      v7 = v15 + v17;
      goto LABEL_6;
    }
    v5 = *((_QWORD *)&ProcessInformation + 1);
    v7 = *((_QWORD *)&ProcessInformation + 1) + ProcessInformation;
    v6 = v10;
    if ( v11 )
    {
      v8 = v11 - v7;
    }
    else
    {
      if ( !*((_QWORD *)&v10 + 1) )
      {
LABEL_6:
        result = NtQuerySystemInformation(SystemBasicPerformanceInformation, &SystemInformation, 0x20u, 0LL);
        if ( result < 0 )
          return result;
        v8 = (unsigned int)PageSize * (v13 - *((_QWORD *)&SystemInformation + 1));
        goto LABEL_8;
      }
      v8 = *((_QWORD *)&v10 + 1) - *((_QWORD *)&ProcessInformation + 1);
    }
LABEL_8:
    *a2 = v8;
    result = 0;
    a2[1] = v5;
    a2[2] = v6;
    a2[3] = v7;
  }
  return result;
}
