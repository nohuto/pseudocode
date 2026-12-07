/*
 * XREFs of SmpExecuteImage
 * Callers:
 *     SmpExecuteCommand
 *     SmpInvokeAutoChk
 *     SmpLoadSubSystem
 *     SmpStartServerSilo
 *     SmscpLoadSubSystem
 * Callees:
 *     SmpEventWriteULONG
 *     SmpEventWriteULONGString
 *     SmpSelectNodeNumber
 */

__int64 __fastcall SmpExecuteImage(
        PCUNICODE_STRING NtImagePathName,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING CommandLine,
        int a4,
        __int64 a5,
        int a6,
        _RTL_USER_PROCESS_INFORMATION *ProcessParameters)
{
  _RTL_USER_PROCESS_INFORMATION *v7; // r14
  __int16 v8; // bx
  NTSTATUS v10; // edx
  __int64 v11; // rax
  int v13; // edi
  ULONG v14; // ecx
  __int16 v15; // si
  int v16; // esi
  int UserProcess; // ebx
  HANDLE *p_ProcessHandle; // rsi
  HANDLE v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // r15d
  unsigned int v23; // ecx
  signed __int32 v24; // eax
  __int64 v25; // rax
  _RTL_USER_PROCESS_EXTENDED_PARAMETERS ProcessExtendedParameters; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+98h] [rbp-70h]
  _BYTE ProcessInformation[32]; // [rsp+A0h] [rbp-68h] BYREF
  int v29; // [rsp+C0h] [rbp-48h]
  char v30; // [rsp+D8h] [rbp-30h] BYREF
  int v31; // [rsp+190h] [rbp+88h] BYREF

  v31 = a4;
  v7 = (_RTL_USER_PROCESS_INFORMATION *)&v30;
  v8 = 0;
  if ( ProcessParameters )
  {
    v7 = ProcessParameters;
  }
  v10 = RtlCreateProcessParametersEx(
          (PRTL_USER_PROCESS_PARAMETERS *)&ProcessParameters,
          NtImagePathName,
          0LL,
          CurrentDirectory,
          CommandLine,
          SmpDefaultEnvironment,
          0LL,
          0LL,
          0LL,
          0LL,
          1u);
  if ( v10 < 0 )
  {
    v11 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v11 + 2] = 9544;
    SmpGlobalLog[2 * v11 + 3] = v10;
    *(_QWORD *)&SmpGlobalLog[2 * v11 + 4] = NtImagePathName;
    return (unsigned int)v10;
  }
  v13 = a6;
  v14 = SmpDebug;
  v15 = a6;
  if ( (a6 & 1) != 0 )
  {
    v14 = 1;
  }
  HIDWORD(ProcessParameters->ProcessHandle) = v14;
  v16 = v15 & 0x400;
  if ( v16 )
  {
    LODWORD(ProcessParameters->ProcessHandle) |= 0x40000u;
    v8 = SmpSelectNodeNumber() + 1;
  }
  if ( (v13 & 0x1000) != 0 )
  {
    LODWORD(ProcessParameters->ProcessHandle) |= 0x400000u;
  }
  if ( (v13 & 0x4000) != 0 )
  {
    LODWORD(ProcessParameters->ProcessHandle) |= 0x800000u;
  }
  if ( (v13 & 0x8000) != 0 )
  {
    LODWORD(ProcessParameters->ProcessHandle) |= 0x80000000;
  }
  LODWORD(ProcessParameters->ProcessHandle) |= 0x20000u;
  v7->Length = 104;
  SmpEventWriteULONGString(&SmssEvt_ExecuteImage_Start, v13, &NtImagePathName->Length);
  memset(&ProcessExtendedParameters.ProcessSecurityDescriptor, 0, 48);
  LOWORD(ProcessExtendedParameters.ProcessSecurityDescriptor) = 1;
  WORD1(ProcessExtendedParameters.ProcessSecurityDescriptor) = v8;
  v27 = a5;
  UserProcess = RtlCreateUserProcessEx(
                  NtImagePathName,
                  (PRTL_USER_PROCESS_PARAMETERS)ProcessParameters,
                  v16 != 0,
                  (PRTL_USER_PROCESS_EXTENDED_PARAMETERS)&ProcessExtendedParameters.ProcessSecurityDescriptor,
                  v7);
  RtlDestroyProcessParameters((PRTL_USER_PROCESS_PARAMETERS)ProcessParameters);
  p_ProcessHandle = &v7->ProcessHandle;
  if ( UserProcess < 0
    || NtQueryInformationProcess(*p_ProcessHandle, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL) < 0 )
  {
    SmpEventWriteULONG(&SmssEvt_ExecuteImage_Stop, 0);
    if ( UserProcess < 0 )
    {
      v21 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v21 + 2] = 9639;
      SmpGlobalLog[2 * v21 + 3] = UserProcess;
      *(_QWORD *)&SmpGlobalLog[2 * v21 + 4] = NtImagePathName;
      return (unsigned int)UserProcess;
    }
  }
  else
  {
    SmpEventWriteULONG(&SmssEvt_ExecuteImage_Stop, v29);
  }
  if ( (v13 & 0x2000) != 0 )
  {
    v19 = *p_ProcessHandle;
    v31 = 1;
    UserProcess = NtSetInformationProcess(v19, ProcessBreakOnTermination, &v31, 4u);
    if ( UserProcess < 0 )
    {
      v20 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v20 + 2] = 9658;
      SmpGlobalLog[2 * v20 + 3] = UserProcess;
      *(_QWORD *)&SmpGlobalLog[2 * v20 + 4] = v7;
LABEL_32:
      NtTerminateProcess(*p_ProcessHandle, UserProcess);
      NtWaitForSingleObject(*p_ProcessHandle, 0, 0LL);
LABEL_34:
      NtClose(v7->ThreadHandle);
      NtClose(*p_ProcessHandle);
      return (unsigned int)UserProcess;
    }
  }
  v22 = v13 & 0x20;
  if ( (v13 & 0x20) == 0 )
  {
    v23 = v22 + 1;
    if ( v7->ImageInformation.SubSystemType != v22 + 1 && (v13 & 0x8000) == 0 )
    {
      UserProcess = -1073741701;
      v24 = (v23 + _InterlockedExchangeAdd(SmpGlobalLog, v23)) & 0x8000003F;
      if ( v24 < 0 )
      {
        v24 = v23 + (((_BYTE)v24 - (_BYTE)v23) | 0xFFFFFFC0);
      }
      v25 = 2LL * v24;
      SmpGlobalLog[2 * v25 + 2] = 9676;
      SmpGlobalLog[2 * v25 + 3] = -1073741701;
      *(_QWORD *)&SmpGlobalLog[2 * v25 + 4] = NtImagePathName;
      goto LABEL_32;
    }
    NtResumeThread(v7->ThreadHandle, 0LL);
    if ( (v13 & 2) == 0 )
    {
      NtWaitForSingleObject(v7->ThreadHandle, 0, 0LL);
    }
  }
  if ( (v13 & 0x20) == 0 )
  {
    goto LABEL_34;
  }
  return (unsigned int)UserProcess;
}
