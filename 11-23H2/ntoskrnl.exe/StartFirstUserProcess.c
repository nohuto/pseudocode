/*
 * XREFs of StartFirstUserProcess
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FinalizeBootLogo
 *     InbvIsBootDriverInstalled
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     memset
 *     QueryRegistryHideMachine
 *     RegistryOverwriteCentralProcessor
 *     RtlCopyUnicodeString
 *     RtlCreateUserProcessEx
 *     RtlFreeUnicodeString
 *     ZwClose
 *     ZwResumeThread
 *     ZwSetInformationProcess
 */

void StartFirstUserProcess()
{
  UNICODE_STRING *p_UnicodeString; // rsi
  int v1; // eax
  __int64 MaximumLength; // r14
  __int64 v3; // rbx
  char *Pool2; // rax
  char *v5; // rdi
  char *v6; // rbx
  __int128 v7; // xmm0
  BOOLEAN v8; // r8
  PRTL_USER_PROCESS_EXTENDED_PARAMETERS v9; // r9
  ULONG_PTR v10; // rbx
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-59h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-49h] BYREF
  _RTL_USER_PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-39h] BYREF
  int v16; // [rsp+F0h] [rbp+67h] BYREF
  LARGE_INTEGER Interval; // [rsp+F8h] [rbp+6Fh] BYREF

  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  p_UnicodeString = (UNICODE_STRING *)&NtInitialUserProcess;
  UnicodeString = 0LL;
  memset(&ProcessInformation, 0, 0x64uLL);
  if ( QueryRegistryHideMachine() )
  {
    RegistryOverwriteCentralProcessor();
  }
  v1 = ExpInitializeRunLevel0((__int64)&UnicodeString);
  if ( v1 >= 0 )
  {
    p_UnicodeString = &UnicodeString;
  }
  else if ( v1 != -1073741637 )
  {
    KeBugCheckEx(0x6Du, v1, 0LL, 4uLL, 0LL);
  }
  MaximumLength = stru_140D49DB8.MaximumLength;
  v3 = p_UnicodeString->MaximumLength + stru_140D49DA8.MaximumLength + 1096LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v3 + stru_140D49DB8.MaximumLength, 'bSsP');
  v5 = Pool2;
  if ( !Pool2 )
  {
    KeBugCheckEx(0x6Du, 0xFFFFFFFFC000009AuLL, 0LL, 0LL, 0LL);
  }
  *((_DWORD *)Pool2 + 1) = v3;
  *(_DWORD *)Pool2 = v3;
  *((_DWORD *)Pool2 + 2) = 4194305;
  *((_QWORD *)Pool2 + 126) = MaximumLength;
  *((_QWORD *)Pool2 + 16) = &Pool2[v3];
  v6 = Pool2 + 1096;
  *((_OWORD *)Pool2 + 5) = 0LL;
  *((_QWORD *)Pool2 + 11) = 0LL;
  *((_QWORD *)Pool2 + 8) = Pool2 + 1096;
  *((_WORD *)Pool2 + 29) = stru_140D49DA8.MaximumLength;
  RtlCopyUnicodeString((PUNICODE_STRING)(Pool2 + 56), &stru_140D49DA8);
  *((_QWORD *)v5 + 13) = &v6[*((unsigned __int16 *)v5 + 29)];
  *((_WORD *)v5 + 49) = p_UnicodeString->MaximumLength;
  RtlCopyUnicodeString((PUNICODE_STRING)v5 + 6, p_UnicodeString);
  v7 = *((_OWORD *)v5 + 6);
  DestinationString.Buffer = (wchar_t *)*((_QWORD *)v5 + 16);
  *((_OWORD *)v5 + 7) = v7;
  DestinationString.Length = 0;
  DestinationString.MaximumLength = MaximumLength;
  RtlCopyUnicodeString(&DestinationString, &stru_140D49DB8);
  v10 = RtlCreateUserProcessEx((PCUNICODE_STRING)v5 + 6, (PRTL_USER_PROCESS_PARAMETERS)v5, v8, v9, &ProcessInformation);
  if ( InbvIsBootDriverInstalled() )
  {
    FinalizeBootLogo();
  }
  if ( (v10 & 0x80000000) != 0LL )
  {
    KeBugCheckEx(0x6Du, v10, 0LL, 1uLL, 0LL);
  }
  v16 = 1;
  v11 = ZwSetInformationProcess(ProcessInformation.ProcessHandle, ProcessBreakOnTermination, &v16, 4u);
  if ( v11 < 0 )
  {
    KeBugCheckEx(0x6Du, v11, 0LL, 2uLL, 0LL);
  }
  v12 = ZwResumeThread(ProcessInformation.ThreadHandle, 0LL);
  if ( v12 < 0 )
  {
    KeBugCheckEx(0x6Du, v12, 0LL, 3uLL, 0LL);
  }
  byte_140C6AC0C = 1;
  Interval.QuadPart = -50000000LL;
  KeDelayExecutionThread(0, 0, &Interval);
  ZwClose(ProcessInformation.ThreadHandle);
  ZwClose(ProcessInformation.ProcessHandle);
  ExFreePoolWithTag(v5, 0);
  RtlFreeUnicodeString(&UnicodeString);
}
