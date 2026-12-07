/*
 * XREFs of ACPIThermalQueryCoolingInterfaces
 * Callers:
 *     ACPIThermalAcquireCoolingInterfaces
 *     ACPIThermalActivateConstraint
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIThermalQueryCoolingInterfaces(__int64 a1)
{
  KIRQL v2; // al
  NTSTATUS v3; // ebx
  _DEVICE_OBJECT *AttachedDeviceReference; // rbp
  _DEVICE_OBJECT *v5; // r8
  _QWORD *Pool2; // rax
  __int64 v7; // rdi
  _QWORD *v8; // rax
  PIO_WORKITEM WorkItem; // rax
  KIRQL v10; // dl
  __int64 *v11; // rcx
  _COUNTED_REASON_CONTEXT Context; // [rsp+30h] [rbp-48h] BYREF
  PVOID ThermalRequest; // [rsp+80h] [rbp+8h] BYREF

  memset(&Context.ResourceFileName, 0, 32);
  ThermalRequest = 0LL;
  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
  if ( *(_BYTE *)(a1 + 664) )
  {
    v3 = STATUS_PENDING;
    if ( *(_QWORD *)(a1 + 656) )
    {
      v3 = 0;
    }
  }
  else
  {
    v3 = STATUS_UNSUCCESSFUL;
  }
  KeReleaseSpinLock(&AcpiThermalConstraintLock, v2);
  if ( v3 == STATUS_PENDING )
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(a1 + 784));
    if ( !AttachedDeviceReference )
    {
      return (unsigned int)-1073741810;
    }
    Context.Version = 0;
    Context.Flags = 1;
    RtlInitUnicodeString(&Context.ResourceFileName, L"ACPI Thermal Zones");
    if ( RootDeviceExtension )
    {
      v5 = *(_DEVICE_OBJECT **)(RootDeviceExtension + 768);
    }
    else
    {
      v5 = 0LL;
    }
    v3 = PoCreateThermalRequest(&ThermalRequest, AttachedDeviceReference, v5, &Context, 0x80000000);
    if ( v3 >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'TpcA');
      v7 = (__int64)Pool2;
      if ( Pool2 )
      {
        v8 = Pool2 + 2;
        *(_BYTE *)(v7 + 42) = 100;
        *(_QWORD *)(v7 + 32) = a1;
        v8[1] = v8;
        *v8 = v8;
        WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 768));
        *(_QWORD *)(v7 + 48) = WorkItem;
        if ( WorkItem )
        {
          *(_QWORD *)(v7 + 64) = ThermalRequest;
          *(_BYTE *)(v7 + 40) = PoGetThermalRequestSupport(ThermalRequest, PoThermalRequestPassive);
          *(_BYTE *)(v7 + 41) = PoGetThermalRequestSupport(ThermalRequest, PoThermalRequestActive);
          v10 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
          if ( *(_BYTE *)(a1 + 664) && !*(_QWORD *)(a1 + 656) )
          {
            *(_QWORD *)(a1 + 656) = v7;
            v11 = (__int64 *)qword_1C006EA98;
            if ( *(__int64 **)qword_1C006EA98 != &AcpiThermalClientList )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v7 = &AcpiThermalClientList;
            *(_QWORD *)(v7 + 8) = v11;
            *v11 = v7;
            qword_1C006EA98 = v7;
            v7 = 0LL;
          }
          v3 = *(_QWORD *)(a1 + 656) == 0LL ? 0xC00000BB : 0;
          KeReleaseSpinLock(&AcpiThermalConstraintLock, v10);
          if ( !v7 )
          {
            goto LABEL_24;
          }
          PoDeleteThermalRequest(*(PVOID *)(v7 + 64));
          IoFreeWorkItem(*(PIO_WORKITEM *)(v7 + 48));
        }
        else
        {
          v3 = STATUS_INSUFFICIENT_RESOURCES;
        }
        ExFreePoolWithTag((PVOID)v7, 'TpcA');
      }
      else
      {
        v3 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
LABEL_24:
    ObfDereferenceObject(AttachedDeviceReference);
  }
  return (unsigned int)v3;
}
