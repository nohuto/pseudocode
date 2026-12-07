/*
 * XREFs of IoReserveKsrPersistentMemoryEx
 * Callers:
 *     IoReserveKsrPersistentMemory
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     memmove
 *     memset
 *     MmAllocatePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 *     PipGetDeviceObjectLocation
 *     PipGetDriverKsrGuid
 *     PipGetPersistentMemory
 */

NTSTATUS IoReserveKsrPersistentMemoryEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PUSHORT DataTag,
        ULONG DataVersion,
        SIZE_T Size,
        ULONG Flags,
        PVOID *DataHandle)
{
  _DWORD *DeviceNode; // rcx
  struct _DRIVER_OBJECT *v10; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v12; // rcx
  unsigned __int16 *v13; // r14
  _WORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  GUID *v17; // r14
  unsigned int v18; // r15d
  PVOID v19; // r12
  void *v20; // r13
  NTSTATUS DriverKsrGuid; // edi
  unsigned int v22; // eax
  int DeviceObjectLocation; // eax
  int v24; // r13d
  int PersistentMemory; // eax
  struct _MDL *PagesForMdl; // rax
  PVOID v28; // rax
  _QWORD *Pool2; // rax
  __int64 v30; // r15
  GUID *v31; // rax
  void *v32; // rdx
  size_t v33; // r8
  _DRIVER_OBJECT *v34; // rdi
  _DRIVER_OBJECT *v35; // rcx
  PVOID v36; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-91h]
  unsigned int v38; // [rsp+40h] [rbp-71h] BYREF
  int v39; // [rsp+44h] [rbp-6Dh] BYREF
  unsigned int v40; // [rsp+48h] [rbp-69h]
  PVOID P; // [rsp+50h] [rbp-61h] BYREF
  _DRIVER_OBJECT *v42; // [rsp+58h] [rbp-59h]
  size_t v43; // [rsp+60h] [rbp-51h]
  void *Src; // [rsp+68h] [rbp-49h]
  PUSHORT v45; // [rsp+70h] [rbp-41h]
  __int64 v46; // [rsp+78h] [rbp-39h] BYREF
  size_t v47; // [rsp+80h] [rbp-31h] BYREF
  PVOID *v48; // [rsp+88h] [rbp-29h]
  GUID v49; // [rsp+90h] [rbp-21h] BYREF

  v48 = DataHandle;
  v46 = 0LL;
  v47 = 0LL;
  v49 = 0LL;
  v38 = 0;
  v45 = DataTag;
  v43 = (size_t)PhysicalDeviceId;
  v42 = DriverObject;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( PhysicalDeviceObject )
  {
    DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock((__int64)PhysicalDeviceObject, (PVOID)PhysicalDeviceObject->Size);
      v10 = PhysicalDeviceObject->DriverObject;
      if ( v10 )
      {
        IoAddTriageDumpDataBlock((__int64)v10, (PVOID)(unsigned int)v10->Size);
        p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
          IoAddTriageDumpDataBlock(
            (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
            (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length);
        }
      }
      v12 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
      if ( v12 )
      {
        v13 = (unsigned __int16 *)(v12 + 40);
        IoAddTriageDumpDataBlock((__int64)v12, (PVOID)0x388);
        if ( *v13 )
        {
          IoAddTriageDumpDataBlock((__int64)v13, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v13 + 1), (PVOID)*v13);
        }
        v14 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
        if ( *v14 )
        {
          IoAddTriageDumpDataBlock((__int64)v14, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28));
        }
        v15 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        if ( v15 )
        {
          if ( *(_WORD *)(v15 + 56) )
          {
            IoAddTriageDumpDataBlock(v15 + 56, (PVOID)2);
            v16 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v16 + 64), (PVOID)*(unsigned __int16 *)(v16 + 56));
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
    DriverObject = v42;
  }
  v17 = 0LL;
  Src = 0LL;
  v18 = 0;
  v40 = 0;
  v19 = 0LL;
  P = 0LL;
  v20 = 0LL;
  v39 = 0;
  if ( !PnpKsrEnabled )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  DriverKsrGuid = PipGetDriverKsrGuid((__int64)DriverObject, &v49);
  if ( DriverKsrGuid < 0 )
  {
    return DriverKsrGuid;
  }
  if ( !PhysicalDeviceObject )
  {
LABEL_33:
    v24 = 1;
    PersistentMemory = PipGetPersistentMemory(
                         (__int64)v42,
                         (__int64)PhysicalDeviceObject,
                         (const void **)v43,
                         v45,
                         0LL,
                         &v47,
                         0LL,
                         1);
    DriverKsrGuid = PersistentMemory;
    if ( PersistentMemory == -1073741772 )
    {
      DriverKsrGuid = 0;
    }
    else if ( PersistentMemory < 0 )
    {
      goto LABEL_38;
    }
    v43 = (Size + 4103) & 0xFFFFFFFFFFFFF000uLL;
    PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, v43, MmCached, 0x14u);
    v42 = (_DRIVER_OBJECT *)PagesForMdl;
    if ( PagesForMdl )
    {
      v28 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
      P = v28;
      if ( v28 )
      {
        memset(v28, 0, v43);
        v39 = 2 * v18 + 24;
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v39, 'apnP');
        v30 = (__int64)Pool2;
        if ( !Pool2 )
        {
          goto LABEL_38;
        }
        *(_WORD *)Pool2 = 2;
        Pool2[1] = Size;
        *((_DWORD *)Pool2 + 5) = DataVersion;
        if ( v45 )
        {
          *((_WORD *)Pool2 + 8) = *v45;
        }
        v31 = (GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'apnP');
        v17 = v31;
        if ( v31 )
        {
          *(_QWORD *)v31[2].Data4 = P;
          *(_QWORD *)v31->Data4 = v42;
          *(_QWORD *)&v31[3].Data1 = v30;
          v31[1] = v49;
          if ( PhysicalDeviceObject )
          {
            v32 = Src;
            v33 = 2 * v40;
            *(_DWORD *)(v30 + 4) = 2 * v40;
            memmove((void *)(v30 + 24), v32, v33);
            v24 = 2;
          }
          v34 = v42;
          v35 = v42;
          v17->Data1 = v24;
          KsrMdlToMemoryRuns((__int64)v35, 0LL, 0LL, (__int64)&v38);
          v36 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v38, 'apnP');
          v20 = v36;
          if ( v36 )
          {
            DriverKsrGuid = KsrMdlToMemoryRuns((__int64)v34, (__int64)v36, v38, (__int64)&v38);
            if ( DriverKsrGuid >= 0 )
            {
              LODWORD(BugCheckParameter4) = v39;
              DriverKsrGuid = KsrPersistMemoryWithMetadata(
                                (__int64)&v49,
                                (__int64)v20,
                                v38,
                                v30,
                                BugCheckParameter4,
                                (__int64)&v46);
              if ( DriverKsrGuid >= 0 )
              {
                *(_QWORD *)&v17[2].Data1 = v46;
                *v48 = v17;
                v17 = 0LL;
              }
            }
          }
          else
          {
            DriverKsrGuid = STATUS_INSUFFICIENT_RESOURCES;
          }
          goto LABEL_39;
        }
      }
    }
    DriverKsrGuid = STATUS_INSUFFICIENT_RESOURCES;
LABEL_38:
    v20 = 0LL;
    goto LABEL_39;
  }
  if ( v43 )
  {
    Src = *(void **)(v43 + 8);
    if ( !Src )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v22 = *(unsigned __int16 *)v43;
    if ( !(_WORD)v22 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v18 = v22 >> 1;
    goto LABEL_32;
  }
  DeviceObjectLocation = PipGetDeviceObjectLocation(
                           (ULONG_PTR)PhysicalDeviceObject,
                           (unsigned int *)&v39,
                           (__int64 **)&P);
  v19 = P;
  DriverKsrGuid = DeviceObjectLocation;
  if ( DeviceObjectLocation >= 0 )
  {
    v18 = v39;
    Src = P;
LABEL_32:
    v40 = v18;
    goto LABEL_33;
  }
LABEL_39:
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 'apnP');
  }
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 'apnP');
  }
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'apnP');
  }
  return DriverKsrGuid;
}
