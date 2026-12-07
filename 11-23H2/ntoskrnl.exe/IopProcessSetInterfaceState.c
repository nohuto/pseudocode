/*
 * XREFs of IopProcessSetInterfaceState
 * Callers:
 *     IopDoDeferredSetInterfaceState
 *     IoSetDeviceInterfaceState
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceClassGuid
 *     _PnpGetObjectProperty
 *     _PnpObjectRaisePropertyChangeEvent
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     IoGetDeviceProperty
 *     IopBuildGlobalSymbolicLinkString
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PiDeferSetInterfaceState
 *     PiDmAddCacheReferenceForObject
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     PiDmRemoveCacheReferenceForObject
 *     PipCanEnableInterfaces
 *     PiRemoveDeferredSetInterfaceState
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpSetDeviceClassChange
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwCreateSymbolicLinkObject
 *     ZwOpenSymbolicLinkObject
 */

__int64 __fastcall IopProcessSetInterfaceState(UNICODE_STRING *a1, char a2, char a3)
{
  WCHAR *v4; // r12
  PVOID v5; // r14
  PULONG_PTR v6; // rdi
  struct _DEVICE_OBJECT *v7; // r13
  wchar_t *v8; // rsi
  int v9; // eax
  __int64 v10; // rcx
  int DeviceInterfaceClassGuid; // ebx
  __int64 *Pool2; // rax
  int ObjectProperty; // eax
  struct _DEVICE_OBJECT *v14; // rax
  __int64 p_DeviceObjectExtension; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  __int64 DeviceNode; // r8
  char v18; // dl
  NTSTATUS DeviceProperty; // eax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v21; // rcx
  GUID *v22; // rcx
  struct _KTHREAD *v24; // rax
  unsigned __int64 *v25; // rcx
  void *v26; // rcx
  __int16 v28; // [rsp+69h] [rbp-9Fh]
  SIZE_T NumberOfBytes; // [rsp+6Ch] [rbp-9Ch] BYREF
  PULONG_PTR PushLock; // [rsp+78h] [rbp-90h] BYREF
  wchar_t *v32; // [rsp+80h] [rbp-88h] BYREF
  ULONG v33; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v34; // [rsp+90h] [rbp-78h]
  struct _DEVICE_OBJECT *v35; // [rsp+98h] [rbp-70h]
  UNICODE_STRING UnicodeString; // [rsp+A0h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-28h] BYREF
  UNICODE_STRING LinkTarget; // [rsp+F0h] [rbp-18h] BYREF
  GUID v40; // [rsp+100h] [rbp-8h] BYREF

  NumberOfBytes = 0LL;
  PushLock = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v33 = 0;
  v6 = 0LL;
  v32 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v28 = 0;
  LinkTarget = 0LL;
  UnicodeString = 0LL;
  v40 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( !a1 || !a1->Buffer || !a1->Length )
  {
    DeviceInterfaceClassGuid = -1073741811;
    goto LABEL_42;
  }
  v9 = PnpUnicodeStringToWstr(&v32, 0LL, &a1->Length);
  v8 = v32;
  DeviceInterfaceClassGuid = v9;
  if ( v9 < 0 )
  {
    goto LABEL_42;
  }
  DeviceInterfaceClassGuid = CmGetDeviceInterfaceClassGuid(v10, v32, &v40);
  if ( DeviceInterfaceClassGuid < 0 )
  {
    goto LABEL_42;
  }
  DeviceInterfaceClassGuid = IopBuildGlobalSymbolicLinkString(&a1->Length, &UnicodeString);
  if ( DeviceInterfaceClassGuid < 0 )
  {
    goto LABEL_42;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '  pP');
  v34 = Pool2;
  v4 = (WCHAR *)Pool2;
  if ( !Pool2 )
  {
LABEL_59:
    DeviceInterfaceClassGuid = -1073741670;
    goto LABEL_42;
  }
  ObjectProperty = PnpGetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     (__int64)v8,
                     3LL,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_Device_InstanceId,
                     (int *)&NumberOfBytes + 1,
                     Pool2,
                     400,
                     &v33,
                     0);
  DeviceInterfaceClassGuid = ObjectProperty;
  if ( ObjectProperty == -1073741275 )
  {
    goto LABEL_62;
  }
  if ( ObjectProperty < 0 )
  {
    goto LABEL_42;
  }
  if ( HIDWORD(NumberOfBytes) != 18 )
  {
    goto LABEL_62;
  }
  DeviceInterfaceClassGuid = RtlInitUnicodeStringEx(&DestinationString, v4);
  if ( DeviceInterfaceClassGuid < 0 )
  {
    goto LABEL_42;
  }
  v14 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x49706E50u);
  v35 = v14;
  v7 = v14;
  if ( v14 )
  {
    p_DeviceObjectExtension = (__int64)&v14->DeviceObjectExtension;
    DeviceObjectExtension = v14->DeviceObjectExtension;
    DeviceNode = (__int64)DeviceObjectExtension->DeviceNode;
    if ( !a2
      || PipCanEnableInterfaces(
           (__int64)DeviceObjectExtension->DeviceNode,
           (__int64)DeviceObjectExtension->DeviceNode,
           DeviceNode,
           p_DeviceObjectExtension) )
    {
      v18 = a2;
      goto LABEL_16;
    }
LABEL_62:
    DeviceInterfaceClassGuid = -1073741808;
    goto LABEL_42;
  }
  v18 = a2;
  if ( a2 )
  {
    goto LABEL_62;
  }
  DeviceNode = 0LL;
  p_DeviceObjectExtension = 312LL;
LABEL_16:
  if ( a3 && DeviceNode && (*(_DWORD *)(*(_QWORD *)p_DeviceObjectExtension + 32LL) & 0x10) != 0 )
  {
    if ( v18 )
    {
      DeviceInterfaceClassGuid = PiDeferSetInterfaceState(DeviceNode, a1);
    }
    else
    {
      PiRemoveDeferredSetInterfaceState(DeviceNode, a1);
    }
    goto LABEL_42;
  }
  if ( v18 )
  {
    LODWORD(NumberOfBytes) = 512;
    while ( 1 )
    {
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
      }
      v5 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  pP');
      if ( !v5 )
      {
        goto LABEL_59;
      }
      DeviceProperty = IoGetDeviceProperty(
                         v7,
                         DevicePropertyPhysicalDeviceObjectName,
                         NumberOfBytes,
                         v5,
                         (PULONG)&NumberOfBytes);
      DeviceInterfaceClassGuid = DeviceProperty;
      if ( DeviceProperty != STATUS_BUFFER_TOO_SMALL )
      {
        if ( DeviceProperty < 0 || !(_DWORD)NumberOfBytes )
        {
          goto LABEL_42;
        }
        RtlInitUnicodeString(&LinkTarget, (PCWSTR)v5);
        DeviceInterfaceClassGuid = PiDmAddCacheReferenceForObject(3, v8, (volatile signed __int32 **)&PushLock);
        if ( DeviceInterfaceClassGuid < 0 )
        {
          goto LABEL_58;
        }
        CurrentThread = KeGetCurrentThread();
        v6 = PushLock;
        v21 = PushLock;
        --CurrentThread->KernelApcDisable;
        ExAcquirePushLockExclusiveEx(v21, 0);
        if ( (v6[4] & 1) == 0 )
        {
          DeviceInterfaceClassGuid = -1073741772;
          goto LABEL_55;
        }
        if ( v6[5] )
        {
          DeviceInterfaceClassGuid = 0x40000000;
          goto LABEL_55;
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &UnicodeString;
        ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        DeviceInterfaceClassGuid = ZwOpenSymbolicLinkObject((PHANDLE)v6 + 5, 0xF0001u, &ObjectAttributes);
        if ( DeviceInterfaceClassGuid == -1073741772 )
        {
          DeviceInterfaceClassGuid = ZwCreateSymbolicLinkObject(
                                       (PHANDLE)v6 + 5,
                                       0xF0001u,
                                       &ObjectAttributes,
                                       &LinkTarget);
        }
        if ( DeviceInterfaceClassGuid >= 0 )
        {
          HIBYTE(v28) = 1;
        }
        goto LABEL_36;
      }
    }
  }
  DeviceInterfaceClassGuid = PiDmGetObject(3, v8, &PushLock);
  if ( DeviceInterfaceClassGuid < 0 )
  {
LABEL_58:
    v6 = PushLock;
  }
  else
  {
    v24 = KeGetCurrentThread();
    v6 = PushLock;
    v25 = PushLock;
    --v24->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(v25, 0);
    v26 = (void *)v6[5];
    if ( v26 )
    {
      ZwClose(v26);
      v6[5] = 0LL;
      HIBYTE(v28) = 1;
LABEL_55:
      LOBYTE(v28) = 1;
    }
    else
    {
      DeviceInterfaceClassGuid = -1073741772;
    }
LABEL_36:
    ExReleasePushLockEx(v6, 0LL);
    KeLeaveCriticalRegion();
    v4 = (WCHAR *)v34;
    v7 = v35;
    v8 = v32;
    if ( HIBYTE(v28) )
    {
      v22 = &GUID_DEVICE_INTERFACE_ARRIVAL;
      if ( !a2 )
      {
        v22 = &GUID_DEVICE_INTERFACE_REMOVAL;
      }
      PnpSetDeviceClassChange(v22, &v40, (const void **)a1);
      PnpObjectRaisePropertyChangeEvent(
        *(__int64 *)&PiPnpRtlCtx,
        (__int64)v8,
        3LL,
        0LL,
        0LL,
        (__int64)&DEVPKEY_DeviceInterface_Enabled);
    }
    if ( (_BYTE)v28 )
    {
      PiDmRemoveCacheReferenceForObject(3, v8);
    }
  }
LABEL_42:
  RtlFreeUnicodeString(&UnicodeString);
  PnpUnicodeStringToWstrFree(v8, (__int64)a1);
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'IpnP');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v6 )
  {
    PiDmObjectRelease((char *)v6);
  }
  return (unsigned int)DeviceInterfaceClassGuid;
}
