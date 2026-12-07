/*
 * XREFs of CmpStartCLFSLog
 * Callers:
 *     CmpStartRMLog
 * Callees:
 *     __security_check_cookie
 *     CmpAddRemoveContainerToCLFSLog
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsDisableImpersonation
 *     PsRestoreImpersonation
 *     RtlAppendUnicodeStringToString
 */

__int64 __fastcall CmpStartCLFSLog(
        PCUNICODE_STRING Source,
        PCUNICODE_STRING a2,
        __int64 a3,
        void *a4,
        int a5,
        ULONGLONG *a6,
        int *a7,
        FILE_OBJECT **a8,
        PVOID *a9)
{
  unsigned __int16 v12; // cx
  NTSTATUS LogFileInformation; // ebx
  int TotalContainers; // edi
  FILE_OBJECT *v15; // rax
  CLFS_INFORMATION *Pool2; // rax
  CLFS_INFORMATION *v18; // rsi
  BOOLEAN v19; // [rsp+60h] [rbp-79h]
  FILE_OBJECT *pplfoLog; // [rsp+68h] [rbp-71h] BYREF
  ULONG pcbInfoBuffer; // [rsp+70h] [rbp-69h] BYREF
  UNICODE_STRING Destination; // [rsp+78h] [rbp-61h] BYREF
  PVOID ppvMarshalContext; // [rsp+88h] [rbp-51h] BYREF
  PULONGLONG pcbContainer; // [rsp+90h] [rbp-49h]
  _SE_IMPERSONATION_STATE ImpersonationState; // [rsp+98h] [rbp-41h] BYREF
  _OWORD v26[3]; // [rsp+A8h] [rbp-31h] BYREF

  pcbContainer = a6;
  *a8 = 0LL;
  *a9 = 0LL;
  v12 = Source->Length + 26 + a2->Length;
  pcbInfoBuffer = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.MaximumLength = v12;
  ImpersonationState = 0LL;
  memset(v26, 0, sizeof(v26));
  Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v12, '  MC');
  if ( !Destination.Buffer )
  {
    return 3221225626LL;
  }
  *a8 = 0LL;
  *a9 = 0LL;
  RtlAppendUnicodeStringToString(&Destination, &CmpLogPrefix);
  RtlAppendUnicodeStringToString(&Destination, Source);
  RtlAppendUnicodeStringToString(&Destination, a2);
  RtlAppendUnicodeStringToString(&Destination, &CmpLogExt);
  pplfoLog = 0LL;
  ppvMarshalContext = 0LL;
  v19 = PsDisableImpersonation(KeGetCurrentThread(), &ImpersonationState);
  KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v26);
  LogFileInformation = ClfsCreateLogFile(&pplfoLog, &Destination, 0xC0010000, 0, a4, 1u, 8u, 0, 0x200u, 0LL, 0);
  if ( LogFileInformation >= 0 )
  {
    pcbInfoBuffer = 120;
    Pool2 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
    v18 = Pool2;
    if ( Pool2 )
    {
      LogFileInformation = ClfsGetLogFileInformation(pplfoLog, Pool2, &pcbInfoBuffer);
      if ( LogFileInformation < 0 )
      {
        ExFreePoolWithTag(v18, 0);
      }
      else
      {
        TotalContainers = v18->TotalContainers;
        ExFreePoolWithTag(v18, 0);
LABEL_8:
        LogFileInformation = ClfsCreateMarshallingArea(
                               pplfoLog,
                               PagedPool,
                               0LL,
                               0LL,
                               0x1000u,
                               2u,
                               0x14u,
                               &ppvMarshalContext);
        if ( LogFileInformation >= 0 )
        {
          v15 = pplfoLog;
          *a7 = TotalContainers;
          *a8 = v15;
          *a9 = ppvMarshalContext;
        }
      }
    }
    else
    {
      LogFileInformation = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else if ( LogFileInformation == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    LogFileInformation = ClfsCreateLogFile(&pplfoLog, &Destination, 0xC0010000, 0, a4, 2u, 8u, 0, 0x200u, 0LL, 0);
    if ( LogFileInformation >= 0 )
    {
      TotalContainers = 0;
      while ( 1 )
      {
        LogFileInformation = CmpAddRemoveContainerToCLFSLog(
                               pplfoLog,
                               Source,
                               a2,
                               &CmpLogExt,
                               &CmpContainerSuffix,
                               TotalContainers,
                               pcbContainer);
        if ( LogFileInformation < 0 )
        {
          break;
        }
        if ( (unsigned int)++TotalContainers >= 3 )
        {
          goto LABEL_8;
        }
      }
    }
  }
  KiUnstackDetachProcess((__int64 *)v26, 0);
  if ( v19 )
  {
    PsRestoreImpersonation(KeGetCurrentThread(), &ImpersonationState);
  }
  ExFreePoolWithTag(Destination.Buffer, 0);
  if ( LogFileInformation < 0 )
  {
    if ( pplfoLog )
    {
      ClfsCloseLogFileObject(pplfoLog);
    }
  }
  return (unsigned int)LogFileInformation;
}
