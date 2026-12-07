/*
 * XREFs of SmscpLoadSubSystem
 * Callers:
 *     SmpExecuteCommand
 * Callees:
 *     memset_0
 *     SmExecPgmEx
 *     SmpEventWriteULONG
 *     SmpEventWriteULONGString
 *     SmpExecuteImage
 */

__int64 __fastcall SmscpLoadSubSystem(
        PCUNICODE_STRING NtImagePathName,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING CommandLine,
        int a4,
        int a5)
{
  int v9; // r9d
  NTSTATUS v10; // edi
  __int64 v11; // rax
  HANDLE UniqueProcess; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  _BYTE EventInformation[4]; // [rsp+48h] [rbp-41h] BYREF
  int v17; // [rsp+4Ch] [rbp-3Dh]
  HANDLE Object[3]; // [rsp+50h] [rbp-39h] BYREF
  _RTL_USER_PROCESS_INFORMATION ProcessParameters; // [rsp+68h] [rbp-21h] BYREF

  memset_0(&ProcessParameters, 0, sizeof(ProcessParameters));
  SmpEventWriteULONGString(&SmssEvt_LoadSubsystem_Start, a4, &NtImagePathName->Length);
  if ( (a5 & 0x10) == 0 )
  {
    v10 = SmpExecuteImage(NtImagePathName, CurrentDirectory, CommandLine, v9, 0LL, a5 | 0x20u, &ProcessParameters);
    if ( v10 < 0 )
    {
      v11 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v11 + 2] = 1206;
      goto LABEL_3;
    }
    UniqueProcess = ProcessParameters.ClientId.UniqueProcess;
    *((_QWORD *)SmscpSharedWindow + 1) = ProcessParameters.ClientId.UniqueProcess;
    if ( ProcessParameters.ImageInformation.SubSystemType == 1 )
    {
      v10 = NtResumeThread(ProcessParameters.ThreadHandle, 0LL);
      if ( v10 < 0 )
      {
        v13 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
        SmpGlobalLog[2 * v13 + 2] = 1256;
        goto LABEL_11;
      }
    }
    else
    {
      v10 = SmExecPgmEx((__int64)UniqueProcess, (__int128 *)&ProcessParameters);
      if ( v10 < 0 )
      {
        v13 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
        SmpGlobalLog[2 * v13 + 2] = 1243;
LABEL_11:
        *(_QWORD *)&SmpGlobalLog[2 * v13 + 4] = CommandLine;
        SmpGlobalLog[2 * v13 + 3] = v10;
        v14 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
        SmpGlobalLog[2 * v14 + 2] = 1262;
        goto LABEL_14;
      }
    }
    Object[0] = SmscpSubsystemRegistered;
    Object[1] = ProcessParameters.ProcessHandle;
    v10 = NtWaitForMultipleObjects(2u, Object, WaitAny, 0, 0LL);
    if ( v10 >= 0 )
    {
      if ( v10 != STATUS_WAIT_1
        || (NtQueryEvent(SmscpSubsystemRegistered, EventBasicInformation, EventInformation, 8u, 0LL), v17) )
      {
        *((_QWORD *)SmscpSharedWindow + 1) = 0LL;
        NtSetInformationProcess(ProcessParameters.ProcessHandle, ProcessSubsystemProcess, 0LL, 0);
        v10 = 0;
        goto LABEL_19;
      }
      v10 = STATUS_UNSUCCESSFUL;
      v11 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v11 + 2] = 1310;
      goto LABEL_3;
    }
    v14 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v14 + 2] = 1284;
LABEL_14:
    *(_QWORD *)&SmpGlobalLog[2 * v14 + 4] = CommandLine;
    SmpGlobalLog[2 * v14 + 3] = v10;
    NtTerminateProcess(ProcessParameters.ProcessHandle, v10);
    goto LABEL_19;
  }
  v10 = STATUS_OBJECT_NAME_NOT_FOUND;
  v11 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
  SmpGlobalLog[2 * v11 + 2] = 1184;
LABEL_3:
  SmpGlobalLog[2 * v11 + 3] = v10;
  *(_QWORD *)&SmpGlobalLog[2 * v11 + 4] = CommandLine;
LABEL_19:
  SmpEventWriteULONG(&SmssEvt_LoadSubsystem_Stop, v10);
  return (unsigned int)v10;
}
