/*
 * XREFs of IopLoadDriver
 * Callers:
 *     IopInitializeSystemDrivers
 *     IopLoadUnloadDriver
 *     PipCallDriverAddDeviceQueryRoutine
 * Callees:
 *     __security_check_cookie
 *     CmBootLastKnownGood
 *     DbgPrint
 *     EtwTiLogDriverObjectLoad
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     HeadlessKernelAddLogEntry
 *     IopBootLog
 *     IopBuildFullDriverPath
 *     IopCheckIfNotNativeDriver
 *     IopGetDriverNameFromKeyNode
 *     IopGetRegistryValue
 *     IopLogBlockedDriverEvent
 *     IopReadyDeviceObjects
 *     IopResurrectDriver
 *     IopSafebootDriverLoad
 *     KeBugCheckEx
 *     KseShimDriverIoCallbacks
 *     memmove
 *     memset
 *     MiFreeDriverInitialization
 *     MmAcquireLoadLock
 *     MmLoadSystemImage
 *     MmReleaseLoadLock
 *     MmUnloadSystemImage
 *     NtQueryKey
 *     NtQueryObject
 *     NtQueryValueKey
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObject
 *     ObMakeTemporaryObject
 *     ObOpenObjectByName
 *     ObReferenceObjectByHandle
 *     PnpCallDriverEntry
 *     PnpDiagnosticTraceDriverFullInfo
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PnpDriverLoadingFailed
 *     PnpPrepareDriverLoading
 *     RtlAppendUnicodeToString
 *     RtlImageNtHeader
 *     RtlInitUnicodeString
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 *     ZwClose
 */

__int64 __fastcall IopLoadDriver(HANDLE KeyHandle, char a2, unsigned __int8 a3, int *a4)
{
  int v4; // r14d
  wchar_t *Buffer; // r15
  NTSTATUS v8; // eax
  unsigned __int16 *v9; // rbx
  int DriverNameFromKeyNode; // esi
  unsigned int v11; // r13d
  __int64 v12; // rcx
  wchar_t *Pool2; // rax
  int v14; // eax
  PIMAGE_NT_HEADERS v15; // rax
  _QWORD *v16; // rbx
  int v17; // ecx
  __int64 v18; // rax
  PIMAGE_NT_HEADERS v19; // rdx
  char *v20; // rax
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v22; // eax
  struct _DRIVER_OBJECT *v23; // r14
  wchar_t *v24; // rax
  PVOID v25; // rbx
  unsigned int MaximumLength; // edi
  PDRIVER_EXTENSION DriverExtension; // rax
  __int64 v28; // rdx
  int v29; // edx
  int v30; // r8d
  int v31; // ecx
  __int64 v32; // rax
  __int64 DriverSection; // rbx
  struct _KTHREAD *Lock; // rdi
  __int64 v36; // rdx
  PVOID v37; // rbx
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  bool v39; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING Destination; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v43; // [rsp+78h] [rbp-88h] BYREF
  char v44[4]; // [rsp+88h] [rbp-78h]
  ULONG ReturnLength[2]; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v47; // [rsp+A0h] [rbp-60h] BYREF
  PVOID BaseOfImage; // [rsp+B0h] [rbp-50h] BYREF
  int v49; // [rsp+B8h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  PVOID P; // [rsp+D8h] [rbp-28h]
  int *v53; // [rsp+E0h] [rbp-20h]
  _DWORD v54[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v55; // [rsp+F0h] [rbp-10h]
  UNICODE_STRING *v56; // [rsp+F8h] [rbp-8h]
  int v57; // [rsp+100h] [rbp+0h]
  int v58; // [rsp+104h] [rbp+4h]
  __int128 v59; // [rsp+108h] [rbp+8h]
  _WORD KeyValueInformation[40]; // [rsp+120h] [rbp+20h] BYREF

  v53 = a4;
  *a4 = 0;
  v4 = a3;
  P = 0LL;
  Length = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  *(_QWORD *)&v43.Length = 0LL;
  Buffer = 0LL;
  v43.Buffer = 0LL;
  v54[1] = 0;
  v58 = 0;
  BugCheckParameter2 = 0LL;
  *(_QWORD *)&v47.Length = 0LL;
  Object = 0LL;
  BaseOfImage = 0LL;
  *(_DWORD *)v44 = 0;
  Handle = 0LL;
  v47.Buffer = 0LL;
  Destination.Buffer = 0LL;
  v49 = 0;
  v39 = 0;
  v8 = NtQueryKey(KeyHandle, KeyBasicInformation, 0LL, 0, &Length);
  if ( v8 == STATUS_BUFFER_TOO_SMALL || v8 == STATUS_BUFFER_OVERFLOW )
  {
    if ( Length + 8 < Length )
    {
      DriverNameFromKeyNode = -1073741675;
      goto LABEL_63;
    }
    P = ExAllocatePool2(POOL_FLAG_NON_PAGED, Length + 8, 'eKoI');
    v9 = (unsigned __int16 *)P;
    if ( P )
    {
      DriverNameFromKeyNode = NtQueryKey(KeyHandle, KeyBasicInformation, P, Length, &Length);
      v11 = 2;
      if ( DriverNameFromKeyNode < 0 )
      {
        goto LABEL_62;
      }
      v12 = v9[6];
      Destination.Length = v12;
      Destination.MaximumLength = v12 + 8;
      Destination.Buffer = v9 + 8;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v12 + 2, '1NoI');
      v43.Buffer = Pool2;
      Buffer = Pool2;
      if ( Pool2 )
      {
        v43.Length = Destination.Length;
        v43.MaximumLength = Destination.Length + 2;
        memmove(Pool2, Destination.Buffer, Destination.Length);
        Buffer[(unsigned __int64)Destination.Length >> 1] = 0;
        RtlAppendUnicodeToString(&Destination, L".SYS");
        HeadlessKernelAddLogEntry(1u, &Destination.Length);
        PnpDiagnosticTraceObject(&KMPnPEvt_DriverLoad_Start, &v43.Length);
        if ( a2 )
        {
          if ( InitSafeBootMode )
          {
            ReturnLength[0] = 0;
            DestinationString = 0LL;
            RtlInitUnicodeString(&DestinationString, L"Group");
            memset(KeyValueInformation, 0, 0x4CuLL);
            if ( NtQueryValueKey(
                   KeyHandle,
                   &DestinationString,
                   KeyValuePartialInformation,
                   KeyValueInformation,
                   0x4Cu,
                   ReturnLength) < 0
              || (DestinationString.Length = KeyValueInformation[4] - 2,
                  DestinationString.MaximumLength = KeyValueInformation[4] - 2,
                  DestinationString.Buffer = &KeyValueInformation[6],
                  !IopSafebootDriverLoad(&DestinationString, 0LL)) )
            {
              if ( !IopSafebootDriverLoad(&Destination, 0LL) )
              {
                IopBootLog(&Destination, 0);
                DbgPrint("SAFEBOOT: skipping device = %wZ(%wZ)\n", &Destination, &DestinationString);
                HeadlessKernelAddLogEntry(2u, 0LL);
                ObCloseHandle(KeyHandle, 0);
                return 3221226335LL;
              }
            }
          }
        }
        DriverNameFromKeyNode = IopBuildFullDriverPath(&v43, KeyHandle, &Destination);
        if ( DriverNameFromKeyNode < 0 )
        {
          Destination.Buffer = 0LL;
          goto LABEL_62;
        }
        DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(KeyHandle, &v47);
        if ( DriverNameFromKeyNode < 0 )
        {
          goto LABEL_62;
        }
        v54[0] = 48;
        v55 = 0LL;
        v56 = &v47;
        v57 = IopCaseInsensitive != 0 ? 592 : 528;
        v59 = 0LL;
        ExAcquireResourceExclusiveLite(&IopDriverLoadResource, 1u);
        v14 = MmLoadSystemImage(&Destination, 0LL, 0LL, 0, &BugCheckParameter2, &BaseOfImage);
        DriverNameFromKeyNode = v14;
        if ( v14 < 0 )
        {
          if ( v14 == -1073741554 )
          {
            DriverNameFromKeyNode = ObOpenObjectByName(
                                      (__int64)v54,
                                      (__int64)IoDriverObjectType,
                                      0,
                                      0LL,
                                      0,
                                      0LL,
                                      &Handle);
            if ( DriverNameFromKeyNode < 0 )
            {
              ExReleaseResourceLite(&IopDriverLoadResource);
              IopBootLog(&Destination, 0);
              if ( DriverNameFromKeyNode == -1073741772 )
              {
                DriverNameFromKeyNode = -1073740914;
              }
              goto LABEL_62;
            }
            *(_QWORD *)ReturnLength = 0LL;
            DriverNameFromKeyNode = ObReferenceObjectByHandle(
                                      Handle,
                                      0,
                                      IoDriverObjectType,
                                      0,
                                      (PVOID *)ReturnLength,
                                      0LL);
            ZwClose(Handle);
            if ( DriverNameFromKeyNode < 0 )
            {
              ExReleaseResourceLite(&IopDriverLoadResource);
              IopBootLog(&Destination, 0);
              goto LABEL_62;
            }
            DriverNameFromKeyNode = IopResurrectDriver(*(__int64 *)ReturnLength);
            ObfDereferenceObject(*(PVOID *)ReturnLength);
          }
          else if ( IopCheckIfNotNativeDriver(v14, &Destination) )
          {
            DriverNameFromKeyNode = ((_BYTE)v4 != 0) - 1073740949;
            IopLogBlockedDriverEvent((__int64)&Destination, v36, DriverNameFromKeyNode);
          }
          ExReleaseResourceLite(&IopDriverLoadResource);
          IopBootLog(&Destination, 0);
          if ( DriverNameFromKeyNode >= 0 )
          {
            goto LABEL_40;
          }
LABEL_62:
          if ( DriverNameFromKeyNode == -1073741554 )
          {
            goto LABEL_40;
          }
          goto LABEL_63;
        }
        v15 = RtlImageNtHeader(BaseOfImage);
        *(_WORD *)v44 = v15->OptionalHeader.MinorImageVersion;
        *(_WORD *)&v44[2] = v15->OptionalHeader.MajorImageVersion;
        DriverNameFromKeyNode = PnpPrepareDriverLoading(&v43, KeyHandle, BaseOfImage, v4, &v49, &v39);
        if ( DriverNameFromKeyNode < 0
          || (DriverNameFromKeyNode = ObCreateObjectEx(
                                        KeGetCurrentThread()->PreviousMode,
                                        IoDriverObjectType,
                                        (__int64)v54,
                                        0,
                                        (__int64)ResultLength,
                                        416,
                                        0,
                                        0,
                                        &Object,
                                        0LL),
              DriverNameFromKeyNode < 0) )
        {
          MmUnloadSystemImage(BugCheckParameter2);
          ExReleaseResourceLite(&IopDriverLoadResource);
        }
        else
        {
          v16 = Object;
          memset(Object, 0, 0x1A0uLL);
          v16[6] = v16 + 42;
          v16[42] = v16;
          v17 = 0;
          v18 = 0LL;
          do
          {
            v16[v18 + 14] = &IopInvalidDeviceRequest;
            v18 = (unsigned int)(v17 + 1);
            v17 = v18;
          }
          while ( (unsigned int)v18 <= 0x1B );
          *(_DWORD *)v16 = 22020100;
          ReturnLength[0] = v18;
          v19 = RtlImageNtHeader(BaseOfImage);
          *(_WORD *)v44 = v19->OptionalHeader.MinorImageVersion;
          *(_WORD *)&v44[2] = v19->OptionalHeader.MajorImageVersion;
          v20 = (char *)BaseOfImage + v19->OptionalHeader.AddressOfEntryPoint;
          if ( !_bittest16((const signed __int16 *)&v19->OptionalHeader.DllCharacteristics, 0xDu) )
          {
            *((_DWORD *)v16 + 4) |= 2u;
          }
          v16[11] = v20;
          v16[5] = BugCheckParameter2;
          v16[3] = BaseOfImage;
          *((_DWORD *)v16 + 8) = v19->OptionalHeader.SizeOfImage;
          DriverNameFromKeyNode = ObInsertObject(v16, 0LL, 1u, 0, 0LL, &Handle);
          ExReleaseResourceLite(&IopDriverLoadResource);
          if ( DriverNameFromKeyNode >= 0 )
          {
            PreviousMode = KeGetCurrentThread()->PreviousMode;
            Object = 0LL;
            v22 = ObReferenceObjectByHandle(Handle, 0, IoDriverObjectType, PreviousMode, &Object, 0LL);
            if ( v22 )
            {
              KeBugCheckEx(0x11Fu, (ULONG_PTR)Handle, v22, (ULONG_PTR)Object, 0LL);
            }
            ZwClose(Handle);
            v23 = (struct _DRIVER_OBJECT *)Object;
            *((_QWORD *)Object + 9) = &CmRegistryMachineHardwareDescriptionSystemName;
            v24 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v47.MaximumLength, '1NoI');
            v23->DriverName.Buffer = v24;
            if ( v24 )
            {
              v23->DriverName.MaximumLength = v47.MaximumLength;
              v23->DriverName.Length = v47.Length;
              memmove(v23->DriverName.Buffer, v47.Buffer, v47.MaximumLength);
            }
            v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, '  oI');
            if ( !v25 )
            {
              ObMakeTemporaryObject(v23);
              ObfDereferenceObject(v23);
              Buffer = v43.Buffer;
              DriverNameFromKeyNode = -1073741670;
              goto LABEL_63;
            }
            DriverNameFromKeyNode = NtQueryObject(KeyHandle, ObjectNameInformation, v25, 0x1000u, ReturnLength);
            if ( DriverNameFromKeyNode >= 0 )
            {
              Buffer = v43.Buffer;
              if ( v43.Buffer )
              {
                MaximumLength = v43.MaximumLength;
                v23->DriverExtension->ServiceKeyName.Buffer = (wchar_t *)ExAllocatePool2(
                                                                           POOL_FLAG_NON_PAGED,
                                                                           v43.MaximumLength,
                                                                           '1NoI');
                DriverExtension = v23->DriverExtension;
                if ( DriverExtension->ServiceKeyName.Buffer )
                {
                  DriverExtension->ServiceKeyName.MaximumLength = MaximumLength;
                  v23->DriverExtension->ServiceKeyName.Length = v43.Length;
                  memmove(v23->DriverExtension->ServiceKeyName.Buffer, Buffer, MaximumLength);
                }
              }
              if ( (v49 & 1) != 0 )
              {
                v23->Flags |= 0x100u;
              }
              if ( v39 )
              {
                v23->Flags |= 0x1000u;
              }
              PnpDiagnosticTraceObject(&KMPnPEvt_DriverInit_Start, (unsigned __int16 *)v25);
              VfDifCaptureDriverEntry(v23);
              DriverNameFromKeyNode = PnpCallDriverEntry((__int64)v23, (__int64)v25);
              if ( DriverNameFromKeyNode >= 0 )
              {
                VfDifCaptureIoCallbacks(v23);
                KseShimDriverIoCallbacks((__int64 *)&v23->Type, v28, (const void **)&Destination);
              }
              PnpDiagnosticTraceObjectWithStatus(
                &KMPnPEvt_DriverInit_Stop,
                (unsigned __int16 *)v25,
                DriverNameFromKeyNode);
              v29 = 0;
              v30 = 0;
              v31 = 0;
              *v53 = DriverNameFromKeyNode;
              if ( DriverNameFromKeyNode < 0 )
              {
                DriverNameFromKeyNode = -1073740955;
              }
              v32 = 0LL;
              do
              {
                if ( !v23->MajorFunction[v32] )
                {
                  v29 = v30;
                  v23->MajorFunction[v31] = (PDRIVER_DISPATCH)&IopInvalidDeviceRequest;
                }
                v32 = (unsigned int)(v29 + 1);
                v31 = v32;
                ++v29;
                v30 = v32;
              }
              while ( (unsigned int)v32 <= 0x1B );
              ExFreePoolWithTag(v25, 0);
              if ( DriverNameFromKeyNode >= 0 )
              {
                IopBootLog(&Destination, 1);
                DriverSection = (__int64)v23->DriverSection;
                Lock = MmAcquireLoadLock();
                MiFreeDriverInitialization(DriverSection);
                MmReleaseLoadLock((__int64)Lock);
                IopReadyDeviceObjects((__int64)v23);
                EtwTiLogDriverObjectLoad(&v23->DriverName.Length);
                goto LABEL_40;
              }
              ObMakeTemporaryObject(v23);
              ObfDereferenceObject(v23);
              goto LABEL_62;
            }
            ObMakeTemporaryObject(v23);
            ObfDereferenceObject(v23);
            ExFreePoolWithTag(v25, 0);
LABEL_81:
            Buffer = v43.Buffer;
            goto LABEL_62;
          }
        }
        IopBootLog(&Destination, 0);
        goto LABEL_81;
      }
      Destination.Buffer = 0LL;
    }
    DriverNameFromKeyNode = -1073741670;
    goto LABEL_63;
  }
  DriverNameFromKeyNode = -1073741472;
LABEL_63:
  v11 = 3;
LABEL_40:
  HeadlessKernelAddLogEntry(v11, 0LL);
  if ( DriverNameFromKeyNode < 0 && DriverNameFromKeyNode != -1073741218 && DriverNameFromKeyNode != -1073740948 )
  {
    Object = 0LL;
    if ( DriverNameFromKeyNode != -1073741554 )
    {
      PnpDriverLoadingFailed(KeyHandle, 0LL);
      if ( DriverNameFromKeyNode != -1073740955 && IopGetRegistryValue(KeyHandle, L"ErrorControl", 0, &Object) >= 0 )
      {
        v37 = Object;
        if ( *((_DWORD *)Object + 3) )
        {
          CmBootLastKnownGood(
            *(_DWORD *)((char *)Object + *((unsigned int *)Object + 2)),
            (unsigned __int64)&v47 & -(__int64)(v47.Buffer != 0LL),
            (unsigned __int64)&Destination & -(__int64)(Destination.Buffer != 0LL),
            DriverNameFromKeyNode);
        }
        ExFreePoolWithTag(v37, 0);
      }
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( Buffer )
  {
    PnpDiagnosticTraceDriverFullInfo(&KMPnPEvt_DriverLoad_Stop, &v43.Length, DriverNameFromKeyNode, &v47, v44[0]);
    ExFreePoolWithTag(Buffer, 0);
  }
  if ( v47.Buffer )
  {
    ExFreePoolWithTag(v47.Buffer, 0);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  ObCloseHandle(KeyHandle, 0);
  return (unsigned int)DriverNameFromKeyNode;
}
