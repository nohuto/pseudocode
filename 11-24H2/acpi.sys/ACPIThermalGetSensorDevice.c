/*
 * XREFs of ACPIThermalGetSensorDevice
 * Callers:
 *     ACPIThermalStartDevice
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIInternalDecrementIrpReferenceCount
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 *     AMLIGetNameSpaceObject
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIThermalGetSensorDevice(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  _DEVICE_OBJECT *v4; // r14
  _IRP *Irp; // r12
  __int64 *v6; // rcx
  PDEVICE_OBJECT AttachedDeviceReference; // r13
  __int64 *v8; // rax
  NTSTATUS DeviceProperty; // ebx
  __int64 *v10; // rcx
  int v11; // eax
  void *v12; // r8
  _OWORD *v13; // r15
  NTSTATUS v14; // eax
  void *v15; // r8
  KIRQL v16; // r8
  PVOID Pool2; // r15
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  ULONG BufferLength; // [rsp+68h] [rbp-98h] BYREF
  HANDLE v21; // [rsp+70h] [rbp-90h] BYREF
  HANDLE FileHandle; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  PVOID Context; // [rsp+88h] [rbp-78h]
  HANDLE hHeap; // [rsp+90h] [rbp-70h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v28; // [rsp+E0h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v30[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v31; // [rsp+120h] [rbp+20h]
  __int128 v32; // [rsp+128h] [rbp+28h] BYREF
  __int128 v33; // [rsp+138h] [rbp+38h]
  __int128 v34; // [rsp+148h] [rbp+48h]

  v1 = a1[25];
  P = 0LL;
  Object = 0LL;
  FileHandle = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  BufferLength = 0;
  v4 = 0LL;
  Context = a1;
  Irp = 0LL;
  v6 = (__int64 *)a1[95];
  AttachedDeviceReference = 0LL;
  DestinationString = 0LL;
  *(_QWORD *)&v34 = 0LL;
  v32 = 0LL;
  DWORD2(v34) = 0;
  v33 = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v31 = 0LL;
  memset(v30, 0, sizeof(v30));
  v8 = AMLIGetNamedChild(v6, 1314083935);
  hHeap = v8;
  if ( v8 )
  {
    v11 = AMLIEvalNameSpaceObject(v8, (__int64)v30, 0, 0LL);
    v13 = v30;
  }
  else
  {
    if ( (*(_DWORD *)(v1 + 128) & 4) == 0 )
    {
      DeviceProperty = 0;
      *(_QWORD *)(v1 + 208) = *(_QWORD *)(v1 + 192);
      *(_QWORD *)(v1 + 216) = *(_QWORD *)(v1 + 200);
      goto LABEL_40;
    }
    v32 = 0LL;
    v10 = (__int64 *)a1[95];
    v33 = 0LL;
    v34 = 0LL;
    v28 = THRM_EXTENSIONS_DSM_UUID;
    v11 = ACPIAmliEvaluateDsm(v10, (__int64)&v28, 0, 2u, &v32, &P);
    v13 = P;
  }
  DeviceProperty = v11;
  if ( v11 < 0 )
  {
    goto LABEL_27;
  }
  if ( *((_WORD *)v13 + 1) != 2 )
  {
    dword_140089668 = 0;
    pszDest[0] = 0;
    DeviceProperty = STATUS_ACPI_INVALID_OBJTYPE;
    FreeDataBuffs((__int64)v13, 1LL, v12);
LABEL_27:
    Pool2 = Object;
    goto LABEL_28;
  }
  v14 = AMLIGetNameSpaceObject(*((_BYTE **)v13 + 4), *((__int64 **)Context + 95), &v21, 0);
  dword_140089668 = 0;
  pszDest[0] = 0;
  DeviceProperty = v14;
  FreeDataBuffs((__int64)v13, 1LL, v15);
  if ( DeviceProperty < 0 )
  {
    goto LABEL_27;
  }
  if ( !v21 )
  {
    goto LABEL_26;
  }
  v16 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v3 = *(_QWORD *)(*(_QWORD *)v21 + 104LL);
  if ( !v3 || (*(_BYTE *)(v3 + 8) & 4) != 0 )
  {
    v3 = 0LL;
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v16);
    goto LABEL_26;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 728));
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v16);
  v4 = *(_DEVICE_OBJECT **)(v3 + 784);
  if ( !v4 )
  {
LABEL_26:
    DeviceProperty = STATUS_NO_SUCH_DEVICE;
    goto LABEL_27;
  }
  ObfReferenceObject(*(PVOID *)(v3 + 784));
  ACPIInternalDecrementIrpReferenceCount(v3);
  v3 = 0LL;
  if ( IoGetDeviceProperty(v4, DevicePropertyPhysicalDeviceObjectName, 0, 0LL, &BufferLength) != STATUS_BUFFER_TOO_SMALL )
  {
    DeviceProperty = STATUS_UNSUCCESSFUL;
    goto LABEL_27;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, BufferLength, 'TpcA');
  if ( Pool2 )
  {
    DeviceProperty = IoGetDeviceProperty(v4, DevicePropertyPhysicalDeviceObjectName, BufferLength, Pool2, &BufferLength);
    if ( DeviceProperty < 0 )
    {
      goto LABEL_28;
    }
    RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    DeviceProperty = ZwCreateFile(
                       &FileHandle,
                       FILE_ALL_ACCESS,
                       &ObjectAttributes,
                       &IoStatusBlock,
                       0LL,
                       0,
                       FILE_SHARE_READ|FILE_SHARE_WRITE,
                       FILE_OPEN,
                       0,
                       0LL,
                       0);
    if ( DeviceProperty < 0 )
    {
      FileHandle = 0LL;
      goto LABEL_28;
    }
    Object = 0LL;
    DeviceProperty = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    if ( DeviceProperty < 0 )
    {
      goto LABEL_28;
    }
    AttachedDeviceReference = IoGetAttachedDeviceReference(v4);
    Irp = IoAllocateIrp(AttachedDeviceReference->StackSize, 0);
    if ( Irp )
    {
      DeviceProperty = IoRegisterPlugPlayNotification(
                         EventCategoryTargetDeviceChange,
                         0,
                         Object,
                         v4->DriverObject,
                         (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)AcpiThermalDeviceTargetChange,
                         Context,
                         (PVOID *)(v1 + 240));
      if ( DeviceProperty >= 0 )
      {
        *(_QWORD *)(v1 + 208) = Irp;
        Irp = 0LL;
        *(_QWORD *)(v1 + 216) = AttachedDeviceReference;
        AttachedDeviceReference = 0LL;
        DeviceProperty = 0;
      }
      goto LABEL_28;
    }
  }
  DeviceProperty = STATUS_INSUFFICIENT_RESOURCES;
LABEL_28:
  if ( hHeap )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
  }
  if ( v21 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)v21);
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  if ( AttachedDeviceReference )
  {
    ObfDereferenceObject(AttachedDeviceReference);
  }
  if ( v3 )
  {
    ACPIInternalDecrementIrpReferenceCount(v3);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'TpcA');
  }
LABEL_40:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( Irp )
  {
    IoFreeIrp(Irp);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'RpcA');
  }
  return (unsigned int)DeviceProperty;
}
