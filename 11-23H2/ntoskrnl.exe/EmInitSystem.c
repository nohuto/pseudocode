/*
 * XREFs of EmInitSystem
 * Callers:
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     EmpCacheBiosDate
 *     EmpParseInfDatabase
 *     EmpProviderRegister
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalRegisterErrataCallbacks
 *     RtlAppendStringToString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateFile
 *     ZwCreateKey
 *     ZwEnumerateValueKey
 *     ZwQueryInformationFile
 *     ZwQueryKey
 *     ZwReadFile
 */

__int64 __fastcall EmInitSystem(int a1, __int64 a2)
{
  _DWORD *Pool2; // r14
  WCHAR *v3; // rdi
  int v4; // ebx
  NTSTATUS v5; // eax
  ULONG v6; // r15d
  NTSTATUS i; // eax
  __int64 v9; // rax
  _BYTE *v10; // rcx
  ULONG v11; // r13d
  _BYTE *v12; // rax
  _BYTE *v13; // rsi
  void *v14; // rcx
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  STRING Destination; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-30h] BYREF
  __int128 FileInformation; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-10h]
  char v25; // [rsp+100h] [rbp+0h] BYREF

  v24 = 0LL;
  Pool2 = 0LL;
  ResultLength = 0;
  KeyHandle = (HANDLE)-1LL;
  v3 = 0LL;
  Handle = (HANDLE)-1LL;
  FileInformation = 0LL;
  Destination = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( !a1 )
  {
    dword_140C5F8B8 |= 0x80000000;
    EmpRuleUpdateWorker.WorkerRoutine = (void (__fastcall *)(void *))EmpRuleUpdateWorkerThread;
    EmpParseLock = 0LL;
    EmpDatabaseLock = 0LL;
    EmpEvaluationQueueLock = 0LL;
    EmpPagingLock = 0LL;
    EmpEntryListHead = 0LL;
    EmpCallbackListHead = 0LL;
    EmpRuleListHead = 0LL;
    EmpTargetRuleListHead = 0LL;
    EmpRuleUpdateQueue = 0LL;
    EmpWorkerBusy = 0;
    EmpRuleUpdateWorker.Parameter = 0LL;
    EmpRuleUpdateWorker.List.Flink = 0LL;
    v9 = *(_QWORD *)(a2 + 240);
    EmpStringTable = 0LL;
    EmpNumberOfEntryTypes = 0;
    EmpNumberOfCallbacks = 0;
    v10 = *(_BYTE **)(v9 + 24);
    EmpNumberOfRules = 0;
    EmpNumberOfStrings = 0;
    EmpNumberOfTargetRules = 0;
    if ( v10 )
    {
      a2 = *(unsigned int *)(v9 + 32);
      if ( (_DWORD)a2 )
      {
        v4 = EmpParseInfDatabase(v10, a2);
        if ( v4 < 0 )
        {
          goto LABEL_11;
        }
      }
    }
    EmpCacheBiosDate((SIZE_T)v10, a2);
    HalRegisterErrataCallbacks();
    EmpProviderRegister(0LL, 0LL, 0, (__int64)&off_140002470, 1u, &v18);
    v4 = EmpProviderRegister(0LL, 0LL, 0, (__int64)&BuiltinCallbackReg, 6u, &EmBuiltinProviderHandle);
    if ( v4 < 0 )
    {
      goto LABEL_11;
    }
LABEL_10:
    v4 = 0;
    goto LABEL_11;
  }
  if ( a1 != 1 )
  {
    goto LABEL_10;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Errata\\Dynamic");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwCreateKey(&KeyHandle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v4 < 0 )
  {
    goto LABEL_11;
  }
  v5 = ZwQueryKey(KeyHandle, KeyFullInformation, 0LL, 0, &ResultLength);
  v4 = v5;
  if ( v5 == STATUS_BUFFER_TOO_SMALL || v5 == STATUS_BUFFER_OVERFLOW )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'tiME');
    if ( !Pool2 )
    {
      goto LABEL_29;
    }
    v4 = ZwQueryKey(KeyHandle, KeyFullInformation, Pool2, ResultLength, &ResultLength);
    if ( v4 < 0 )
    {
      goto LABEL_11;
    }
    v6 = Pool2[10] + 16;
    v3 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'tiME');
    if ( !v3 )
    {
LABEL_29:
      v4 = -1073741670;
      goto LABEL_11;
    }
    LODWORD(v18) = 0;
    for ( i = ZwEnumerateValueKey(KeyHandle, 0, KeyValuePartialInformation, v3, v6, &ResultLength);
          ;
          i = ZwEnumerateValueKey(KeyHandle, v18, KeyValuePartialInformation, v3, v6, &ResultLength) )
    {
      v4 = i;
      if ( i == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( i < 0 )
      {
        goto LABEL_11;
      }
      *(_DWORD *)&Destination.Length = 0x1000000;
      Destination.Buffer = &v25;
      RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\inf\\");
      RtlAppendStringToString(&Destination, (const STRING *)&DestinationString);
      *((_BYTE *)v3 + *((unsigned int *)v3 + 2) + 12) = 0;
      RtlInitUnicodeString(&DestinationString, v3 + 6);
      RtlAppendStringToString(&Destination, (const STRING *)&DestinationString);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&Destination;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwCreateFile(
             &Handle,
             FILE_GENERIC_READ,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             FILE_SHARE_READ,
             FILE_OPEN,
             FILE_SYNCHRONOUS_IO_NONALERT,
             0LL,
             0);
      if ( v4 < 0 )
      {
        goto LABEL_11;
      }
      v4 = ZwQueryInformationFile(Handle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
      if ( v4 < 0 )
      {
        ZwClose(Handle);
        goto LABEL_11;
      }
      if ( HIDWORD(FileInformation) )
      {
        ZwClose(Handle);
        goto LABEL_27;
      }
      v11 = DWORD2(FileInformation);
      v12 = ExAllocatePool2(POOL_FLAG_PAGED, DWORD2(FileInformation), 'tiME');
      v13 = v12;
      if ( !v12 )
      {
        ZwClose(Handle);
        goto LABEL_29;
      }
      v4 = ZwReadFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, v12, v11, 0LL, 0LL);
      ZwClose(Handle);
      v14 = v13;
      if ( v4 < 0 )
      {
        goto LABEL_39;
      }
      v4 = EmpParseInfDatabase(v13, v11);
      if ( v4 < 0 )
      {
        v14 = v13;
LABEL_39:
        ExFreePoolWithTag(v14, 'tiME');
        goto LABEL_11;
      }
      LODWORD(v18) = v18 + 1;
    }
    goto LABEL_10;
  }
  if ( !v5 )
  {
LABEL_27:
    v4 = -1073741823;
  }
LABEL_11:
  if ( KeyHandle != (HANDLE)-1LL )
  {
    ZwClose(KeyHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'tiME');
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'tiME');
  }
  return (unsigned int)v4;
}
