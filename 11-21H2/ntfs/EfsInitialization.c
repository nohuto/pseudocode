/*
 * XREFs of EfsInitialization @ 0x1C01ACEEC
 * Callers:
 *     NtfsLoadAddOns @ 0x1C01ACE20 (NtfsLoadAddOns.c)
 * Callees:
 *     EfsInitFekProtection @ 0x1C003564C (EfsInitFekProtection.c)
 *     EfsInitXtsAes @ 0x1C00361C0 (EfsInitXtsAes.c)
 *     EfsInitAes @ 0x1C00362C4 (EfsInitAes.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     EfspTriggerServiceIfRequired @ 0x1C01AD4A8 (EfspTriggerServiceIfRequired.c)
 *     EfsRpcInit @ 0x1C01AD50C (EfsRpcInit.c)
 *     EfsInitFips @ 0x1C01AD628 (EfsInitFips.c)
 *     NtOfsRegisterCallBacks @ 0x1C01AD72C (NtOfsRegisterCallBacks.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C01AD92C (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     EfsRpcUnInit @ 0x1C029F498 (EfsRpcUnInit.c)
 */

__int64 EfsInitialization()
{
  _DWORD *Pool2; // rbx
  int inited; // ebx
  NTSTATUS v2; // eax
  int v4; // ecx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  _UNICODE_STRING v6; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING v7; // [rsp+60h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-48h] BYREF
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
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1C00A3200);
  stru_1C00A33B0.Owner = 0LL;
  stru_1C00A33B0.Count = 1;
  stru_1C00A33B0.Contention = 0;
  KeInitializeEvent(&stru_1C00A33B0.Event, SynchronizationEvent, 0);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1C00A3100);
  memset(&EfsData, 0, 0x4C0uLL);
  dword_1C00A8944 = 50000000;
  stru_1C00A8D38.Count = 1;
  stru_1C00A8D38.Owner = 0LL;
  stru_1C00A8D38.Contention = 0;
  KeInitializeEvent(&stru_1C00A8D38.Event, SynchronizationEvent, 0);
  stru_1C00A8D90.Count = 1;
  stru_1C00A8D90.Owner = 0LL;
  stru_1C00A8D90.Contention = 0;
  KeInitializeEvent(&stru_1C00A8D90.Event, SynchronizationEvent, 0);
  qword_1C00A8D70 = 0LL;
  dword_1C00A8D78 = 0;
  qword_1C00A8D80 = 0LL;
  dword_1C00A8D88 = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, 1024LL, 1836279365LL);
    if ( Pool2 )
    {
      RtlInitUnicodeString(&DestinationString, L"MaximumBlob");
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x400u, &ResultLength) >= 0
        && Pool2[3] )
      {
        byte_1C00A8C85 = 1;
      }
      RtlInitUnicodeString(&DestinationString, L"EFSKCACHEPERIOD");
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x400u, &ResultLength) >= 0 )
      {
        v4 = Pool2[3];
        if ( (unsigned int)(v4 - 2) <= 0x1C )
          dword_1C00A8944 = 10000000 * v4;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    ZwClose(KeyHandle);
  }
  EfsData = 79695364;
  byte_1C00A8C84 = 0;
  dword_1C00A8C88 = 0;
  RtlInitUnicodeString(&::DestinationString, AttrName);
  stru_1C00A8AD8.Count = 1;
  qword_1C00A8A88 = (__int64)&qword_1C00A8A80;
  qword_1C00A8A80 = (__int64)&qword_1C00A8A80;
  stru_1C00A8AD8.Owner = 0LL;
  qword_1C00A8AD0 = (__int64)&qword_1C00A8AC8;
  qword_1C00A8AC8 = (__int64)&qword_1C00A8AC8;
  stru_1C00A8AD8.Contention = 0;
  KeInitializeEvent(&stru_1C00A8AD8.Event, SynchronizationEvent, 0);
  stru_1C00A8A90.Count = 1;
  stru_1C00A8A90.Owner = 0LL;
  stru_1C00A8A90.Contention = 0;
  KeInitializeEvent(&stru_1C00A8A90.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 0x6E6F6345u, 5u);
  ExInitializePagedLookasideList(&stru_1C00A8A00, 0LL, 0LL, 0x200u, 0x40uLL, 0x68636F45u, 5u);
  ExInitializePagedLookasideList(&stru_1C00A8B40, 0LL, 0LL, 0x200u, 0x20uLL, 0x6D736645u, 3u);
  ExInitializeNPagedLookasideList(&stru_1C00A8BC0, 0LL, 0LL, 0x200u, 0x80uLL, 0x6D736645u, 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
    goto LABEL_22;
  RtlInitUnicodeString(&v6, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &v6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  if ( inited < 0 )
    goto LABEL_22;
  inited = EfsInitAes(&hAlgorithm, &dword_1C00A8C48, &cbKeyObject);
  if ( inited < 0 )
    goto LABEL_22;
  inited = EfsInitXtsAes(&qword_1C00A8C50, (UCHAR *)&dword_1C00A8C58);
  if ( inited < 0 )
    goto LABEL_22;
  inited = EfsInitFekProtection();
  if ( inited < 0 )
    goto LABEL_22;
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
    if ( v2 != -1073741771 )
      goto LABEL_22;
    inited = ZwOpenEvent(&Handle, 2u, &ObjectAttributes);
    if ( inited < 0 )
      goto LABEL_22;
  }
  inited = EfsRpcInit();
  if ( inited >= 0 )
  {
    EfspTriggerServiceIfRequired();
    byte_1C00A8C84 = 1;
  }
  else
  {
LABEL_22:
    EfsRpcUnInit();
    if ( Handle )
      ZwClose(Handle);
    if ( Object )
      ObfDereferenceObject(Object);
    if ( hAlgorithm )
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    if ( qword_1C00A8C50 )
      BCryptCloseAlgorithmProvider(qword_1C00A8C50, 0);
    if ( FileHandle )
      NtClose(FileHandle);
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_1C00A8A00);
    ExDeletePagedLookasideList(&stru_1C00A8B40);
    ExDeleteNPagedLookasideList(&stru_1C00A8BC0);
    memset(&EfsData, 0, 0x4C0uLL);
  }
  return (unsigned int)inited;
}
