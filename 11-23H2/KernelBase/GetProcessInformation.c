/*
 * XREFs of GetProcessInformation @ 0x180085E20
 * Callers:
 *     <none>
 * Callees:
 *     QueryProcessMachine @ 0x180003C04 (QueryProcessMachine.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     QueryAppMemoryInformation @ 0x180176EF4 (QueryAppMemoryInformation.c)
 */

BOOL __cdecl GetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  __int32 v5; // edx
  __int32 v6; // edx
  __int32 v7; // edx
  __int32 v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // ebx
  int InformationProcess; // eax
  PROCESSINFOCLASS v13; // edx
  char v15[4]; // [rsp+30h] [rbp-30h] BYREF
  int ProcessInformationa; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v17; // [rsp+38h] [rbp-28h] BYREF
  int v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+44h] [rbp-1Ch]

  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    v13 = ProcessPagePriority;
LABEL_57:
    InformationProcess = NtQueryInformationProcess(hProcess, v13, ProcessInformation, ProcessInformationSize, 0LL);
    goto LABEL_58;
  }
  v5 = ProcessInformationClass - 2;
  if ( !v5 )
  {
    if ( ProcessInformationSize != 32 )
      goto LABEL_11;
    InformationProcess = QueryAppMemoryInformation(hProcess);
    goto LABEL_58;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( ProcessInformationSize != 1 )
      goto LABEL_11;
    v13 = ProcessInPrivate;
    goto LABEL_57;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( ProcessInformationSize != 12 )
      goto LABEL_11;
    if ( *(_DWORD *)ProcessInformation == 1 )
    {
      v19 = 0LL;
      v18 = 1;
      v11 = NtQueryInformationProcess(hProcess, ProcessPowerThrottlingState, &v18, 0xCu, 0LL);
      if ( v11 >= 0 )
      {
        *(_QWORD *)((char *)ProcessInformation + 4) = v19;
        goto LABEL_59;
      }
      goto LABEL_60;
    }
    goto LABEL_17;
  }
  v8 = v7 - 3;
  if ( !v8 )
  {
    if ( ProcessInformation )
    {
      if ( ProcessInformationSize != 4 )
        goto LABEL_11;
      v11 = NtQueryInformationProcess(hProcess, ProcessProtectionInformation, v15, 1u, 0LL);
      if ( v11 >= 0 )
      {
        if ( (unsigned __int8)v15[0] > 0x51u )
        {
          switch ( (unsigned __int8)v15[0] )
          {
            case 0x52u:
              *(_DWORD *)ProcessInformation = 1;
              goto LABEL_59;
            case 0x61u:
              *(_DWORD *)ProcessInformation = 0;
              goto LABEL_59;
            case 0x62u:
            case 0x72u:
              *(_DWORD *)ProcessInformation = 5;
              goto LABEL_59;
            case 0x81u:
              *(_DWORD *)ProcessInformation = 8;
              goto LABEL_59;
          }
        }
        else
        {
          if ( v15[0] == 81 )
          {
            *(_DWORD *)ProcessInformation = 2;
            goto LABEL_59;
          }
          if ( !v15[0] )
          {
            *(_DWORD *)ProcessInformation = -2;
            goto LABEL_59;
          }
          switch ( v15[0] )
          {
            case 8:
              goto LABEL_32;
            case 0x12:
              *(_DWORD *)ProcessInformation = 7;
              goto LABEL_59;
            case 0x21:
              *(_DWORD *)ProcessInformation = 6;
              goto LABEL_59;
            case 0x31:
              *(_DWORD *)ProcessInformation = 3;
              goto LABEL_59;
            case 0x41:
LABEL_32:
              *(_DWORD *)ProcessInformation = 4;
              goto LABEL_59;
          }
        }
        v11 = -1073741637;
        goto LABEL_61;
      }
      goto LABEL_60;
    }
    goto LABEL_17;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 2 )
      {
        v11 = -1073741821;
LABEL_61:
        BaseSetLastNTError(v11);
        return v11 >= 0;
      }
      if ( ProcessInformationSize != 4 )
      {
LABEL_11:
        v11 = -1073741820;
        goto LABEL_61;
      }
      ProcessInformationa = 0;
      v11 = NtQueryInformationProcess(hProcess, ProcessAltPrefetchParam, &ProcessInformationa, 4u, 0LL);
      if ( v11 >= 0 )
      {
        *(_DWORD *)ProcessInformation = ProcessInformationa;
LABEL_59:
        v11 = 0;
        return v11 >= 0;
      }
      goto LABEL_60;
    }
    if ( ProcessInformationSize != 8 )
      goto LABEL_11;
    InformationProcess = QueryProcessMachine((__int64)hProcess, ProcessInformation);
LABEL_58:
    v11 = InformationProcess;
    if ( InformationProcess >= 0 )
      goto LABEL_59;
    goto LABEL_60;
  }
  if ( !ProcessInformation )
  {
LABEL_17:
    v11 = -1073741811;
    goto LABEL_61;
  }
  if ( ProcessInformationSize != 8 )
    goto LABEL_11;
  v11 = NtQueryInformationProcess(hProcess, ProcessLeapSecondInformation, &v17, 8u, 0LL);
  if ( v11 >= 0 )
  {
    *(_QWORD *)ProcessInformation = v17;
    goto LABEL_59;
  }
LABEL_60:
  if ( v11 < 0 )
    goto LABEL_61;
  return v11 >= 0;
}
