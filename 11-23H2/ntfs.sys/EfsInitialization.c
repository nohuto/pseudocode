/*
 * XREFs of EfsInitialization
 * Callers:
 *     NtfsLoadAddOns
 * Callees:
 *     EfsInitAes
 *     EfsInitFekProtection
 *     EfsInitFips
 *     EfsInitXtsAes
 *     EfspTriggerServiceIfRequired
 *     EfsRpcInit
 *     EfsRpcUnInit
 *     memset
 *     NtOfsRegisterCallBacks
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 EfsInitialization()
{
  _DWORD *Pool2; // rbx
  int inited; // ebx
  NTSTATUS v2; // eax
  int v4; // ecx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  UNICODE_STRING v6; // [rsp+50h] [rbp-78h] BYREF
  UNICODE_STRING v7; // [rsp+60h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-48h] BYREF
  ULONG ResultLength; // [rsp+D0h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v6 = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  ResultLength = 0;
  v7 = 0LL;
  IoStatusBlock = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C00A7228, 0LL, 0LL);
  TlgRegisterAggregateProviderEx((char *)&dword_1C00A71F0, 0LL);
  stru_1C00A73C0.Owner = 0LL;
  stru_1C00A73C0.Count = 1;
  stru_1C00A73C0.Contention = 0;
  KeInitializeEvent(&stru_1C00A73C0.Event, SynchronizationEvent, 0);
  TlgRegisterAggregateProviderEx((char *)&dword_1C00A70F0, (__int64)EEL_EtwEventHandler);
  memset(&EfsData, 0, 0x4C0uLL);
  dword_1C00AC984 = 50000000;
  stru_1C00ACD78.Count = 1;
  stru_1C00ACD78.Owner = 0LL;
  stru_1C00ACD78.Contention = 0;
  KeInitializeEvent(&stru_1C00ACD78.Event, SynchronizationEvent, 0);
  stru_1C00ACDD0.Count = 1;
  stru_1C00ACDD0.Owner = 0LL;
  stru_1C00ACDD0.Contention = 0;
  KeInitializeEvent(&stru_1C00ACDD0.Event, SynchronizationEvent, 0);
  qword_1C00ACDB0 = 0LL;
  dword_1C00ACDB8 = 0;
  qword_1C00ACDC0 = 0LL;
  dword_1C00ACDC8 = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'msfE');
    if ( Pool2 )
    {
      RtlInitUnicodeString(&DestinationString, L"MaximumBlob");
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x400u, &ResultLength) >= 0
        && Pool2[3] )
      {
        byte_1C00ACCC5 = 1;
      }
      RtlInitUnicodeString(&DestinationString, L"EFSKCACHEPERIOD");
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x400u, &ResultLength) >= 0 )
      {
        v4 = Pool2[3];
        if ( (unsigned int)(v4 - 2) <= 0x1C )
        {
          dword_1C00AC984 = 10000000 * v4;
        }
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    ZwClose(KeyHandle);
  }
  EfsData = 79695364;
  byte_1C00ACCC4 = 0;
  dword_1C00ACCC8 = 0;
  RtlInitUnicodeString(&::DestinationString, AttrName);
  stru_1C00ACB18.Count = 1;
  qword_1C00ACAC8 = (__int64)&qword_1C00ACAC0;
  qword_1C00ACAC0 = (__int64)&qword_1C00ACAC0;
  stru_1C00ACB18.Owner = 0LL;
  qword_1C00ACB10 = (__int64)&qword_1C00ACB08;
  qword_1C00ACB08 = (__int64)&qword_1C00ACB08;
  stru_1C00ACB18.Contention = 0;
  KeInitializeEvent(&stru_1C00ACB18.Event, SynchronizationEvent, 0);
  stru_1C00ACAD0.Count = 1;
  stru_1C00ACAD0.Owner = 0LL;
  stru_1C00ACAD0.Contention = 0;
  KeInitializeEvent(&stru_1C00ACAD0.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 'nocE', 5u);
  ExInitializePagedLookasideList(&stru_1C00ACA40, 0LL, 0LL, 0x200u, 0x40uLL, 'hcoE', 5u);
  ExInitializePagedLookasideList(&stru_1C00ACB80, 0LL, 0LL, 0x200u, 0x20uLL, 'msfE', 3u);
  ExInitializeNPagedLookasideList(&stru_1C00ACC00, 0LL, 0LL, 0x200u, 0x80uLL, 'msfE', 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
  {
    goto LABEL_22;
  }
  RtlInitUnicodeString(&v6, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &v6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenFile(
             &FileHandle,
             0x100001u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_SYNCHRONOUS_IO_NONALERT);
  if ( inited < 0 )
  {
    goto LABEL_22;
  }
  inited = EfsInitAes(&hAlgorithm, &dword_1C00ACC88, &cbKeyObject);
  if ( inited < 0 )
  {
    goto LABEL_22;
  }
  inited = EfsInitXtsAes(&qword_1C00ACC90, (UCHAR *)&dword_1C00ACC98);
  if ( inited < 0 )
  {
    goto LABEL_22;
  }
  inited = EfsInitFekProtection();
  if ( inited < 0 )
  {
    goto LABEL_22;
  }
  EfsInitFips();
  RtlInitUnicodeString(&v7, L"\\EFSInitEvent");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = &v7;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwCreateEvent(&Handle, 2u, &ObjectAttributes, NotificationEvent, 0);
  inited = v2;
  if ( v2 < 0 )
  {
    if ( v2 != STATUS_OBJECT_NAME_COLLISION )
    {
      goto LABEL_22;
    }
    inited = ZwOpenEvent(&Handle, 2u, &ObjectAttributes);
    if ( inited < 0 )
    {
      goto LABEL_22;
    }
  }
  inited = EfsRpcInit();
  if ( inited >= 0 )
  {
    EfspTriggerServiceIfRequired();
    byte_1C00ACCC4 = 1;
  }
  else
  {
LABEL_22:
    EfsRpcUnInit();
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    if ( hAlgorithm )
    {
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    }
    if ( qword_1C00ACC90 )
    {
      BCryptCloseAlgorithmProvider(qword_1C00ACC90, 0);
    }
    if ( FileHandle )
    {
      NtClose(FileHandle);
    }
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_1C00ACA40);
    ExDeletePagedLookasideList(&stru_1C00ACB80);
    ExDeleteNPagedLookasideList(&stru_1C00ACC00);
    memset(&EfsData, 0, 0x4C0uLL);
  }
  return (unsigned int)inited;
}
