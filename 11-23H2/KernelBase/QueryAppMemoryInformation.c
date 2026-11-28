/*
 * XREFs of QueryAppMemoryInformation @ 0x180176EF4
 * Callers:
 *     GetProcessInformation @ 0x180085E20 (GetProcessInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall QueryAppMemoryInformation(HANDLE ProcessHandle, __int64 *a2)
{
  NTSTATUS result; // eax
  __int64 v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 ProcessInformation; // [rsp+30h] [rbp-89h] BYREF
  __int64 v10; // [rsp+38h] [rbp-81h]
  __int64 v11; // [rsp+40h] [rbp-79h]
  __int64 v12; // [rsp+48h] [rbp-71h]
  __int64 v13; // [rsp+50h] [rbp-69h]
  _BYTE SystemInformation[8]; // [rsp+58h] [rbp-61h] BYREF
  __int64 v15; // [rsp+60h] [rbp-59h]
  __int64 v16; // [rsp+68h] [rbp-51h]
  _BYTE v17[72]; // [rsp+80h] [rbp-39h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+Fh]
  __int64 v19; // [rsp+D0h] [rbp+17h]
  __int64 v20; // [rsp+E8h] [rbp+2Fh]

  result = NtQueryInformationProcess(ProcessHandle, ProcessJobMemoryInformation, &ProcessInformation, 0x28u, 0LL);
  if ( (int)(result + 0x80000000) < 0 || result == -1073741394 )
  {
    if ( result == -1073741394 )
    {
      result = NtQueryInformationProcess(ProcessHandle, ProcessVmCounters, v17, 0x70u, 0LL);
      if ( result < 0 )
        return result;
      v5 = v18;
      v6 = v19;
      v7 = v18 + v20;
      goto LABEL_6;
    }
    v5 = v10;
    v7 = v10 + ProcessInformation;
    v6 = v11;
    if ( v13 )
    {
      v8 = v13 - v7;
    }
    else
    {
      if ( !v12 )
      {
LABEL_6:
        result = NtQuerySystemInformation(SystemBasicPerformanceInformation, SystemInformation, 0x20u, 0LL);
        if ( result < 0 )
          return result;
        v8 = (unsigned int)Size * (v16 - v15);
        goto LABEL_8;
      }
      v8 = v12 - v10;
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
