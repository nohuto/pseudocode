/*
 * XREFs of GetProcessInformation @ 0x180071A80
 * Callers:
 *     <none>
 * Callees:
 *     QueryProcessMachine @ 0x180002060 (QueryProcessMachine.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     QueryAppMemoryInformation @ 0x180071B78 (QueryAppMemoryInformation.c)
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
  int InformationProcess; // eax
  int v10; // ebx
  PROCESSINFOCLASS v12; // edx
  unsigned int v13[6]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 ProcessInformationa; // [rsp+58h] [rbp+10h] BYREF

  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    v12 = ProcessPagePriority;
LABEL_52:
    InformationProcess = NtQueryInformationProcess(hProcess, v12, ProcessInformation, ProcessInformationSize, 0LL);
    goto LABEL_9;
  }
  v5 = ProcessInformationClass - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 4;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 != 1 )
          {
            v10 = -1073741821;
            goto LABEL_24;
          }
          if ( ProcessInformationSize == 8 )
          {
            InformationProcess = QueryProcessMachine((__int64)hProcess, ProcessInformation);
            goto LABEL_9;
          }
LABEL_25:
          v10 = -1073741820;
          goto LABEL_24;
        }
        if ( ProcessInformation )
        {
          if ( ProcessInformationSize != 8 )
            goto LABEL_25;
          v10 = NtQueryInformationProcess(hProcess, ProcessLeapSecondInformation, v13, 8u, 0LL);
          if ( v10 >= 0 )
          {
            *(_QWORD *)ProcessInformation = v13[0];
            goto LABEL_10;
          }
          goto LABEL_24;
        }
      }
      else if ( ProcessInformation )
      {
        if ( ProcessInformationSize != 4 )
          goto LABEL_25;
        v10 = NtQueryInformationProcess(hProcess, ProcessProtectionInformation, &ProcessInformationa, 1u, 0LL);
        if ( v10 >= 0 )
        {
          if ( ProcessInformationa > 0x51u )
          {
            switch ( ProcessInformationa )
            {
              case 0x52u:
                *(_DWORD *)ProcessInformation = 1;
                goto LABEL_10;
              case 0x61u:
                *(_DWORD *)ProcessInformation = 0;
                goto LABEL_10;
              case 0x62u:
              case 0x72u:
                *(_DWORD *)ProcessInformation = 5;
                goto LABEL_10;
              case 0x81u:
                *(_DWORD *)ProcessInformation = 8;
                goto LABEL_10;
            }
          }
          else
          {
            switch ( ProcessInformationa )
            {
              case 0x51u:
                *(_DWORD *)ProcessInformation = 2;
                goto LABEL_10;
              case 0u:
                *(_DWORD *)ProcessInformation = -2;
                goto LABEL_10;
              case 0x31u:
                *(_DWORD *)ProcessInformation = 3;
                goto LABEL_10;
              case 8u:
                goto LABEL_38;
              case 0x12u:
                *(_DWORD *)ProcessInformation = 7;
                goto LABEL_10;
              case 0x21u:
                *(_DWORD *)ProcessInformation = 6;
                goto LABEL_10;
              case 0x41u:
LABEL_38:
                *(_DWORD *)ProcessInformation = 4;
                goto LABEL_10;
            }
          }
          v10 = -1073741637;
        }
LABEL_24:
        BaseSetLastNTError(v10);
        return v10 >= 0;
      }
      v10 = -1073741811;
      goto LABEL_24;
    }
    if ( ProcessInformationSize != 1 )
      goto LABEL_25;
    v12 = ProcessInPrivate;
    goto LABEL_52;
  }
  if ( ProcessInformationSize != 32 )
    goto LABEL_25;
  InformationProcess = QueryAppMemoryInformation(hProcess);
LABEL_9:
  v10 = InformationProcess;
  if ( InformationProcess < 0 )
    goto LABEL_24;
LABEL_10:
  v10 = 0;
  return v10 >= 0;
}
