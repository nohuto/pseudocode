/*
 * XREFs of ACPIBusIrpQueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     AcpiArblibEjectInterface
 *     ACPIBusIommuBusInterface
 *     ACPIBusReenumerateSelfInterface
 *     ACPICacheCoherencyInterface
 *     AcpiDeviceResetInterface
 *     AcpiEjectBusNumberTranslator
 *     ACPIEjectPartitionUnitInterface
 *     ACPIEjectPnpLocationInterface
 *     AcpiFanEjectInterface
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSendSynchronousIrp
 *     AcpiPccEjectInterface
 *     AcpiSdevIdentifierInterface
 *     IsPciBus
 *     memmove
 *     PciBusEjectInterface
 *     TranslateEjectInterface
 */

__int64 __fastcall ACPIBusIrpQueryInterface(ULONG_PTR a1, _IRP *a2)
{
  __int64 CurrentStackLocation; // r14
  unsigned int Status; // ebx
  __int64 DeviceExtension; // rax
  GUID *v7; // rdi
  int v8; // r13d
  __int64 v9; // r15
  unsigned int v10; // eax
  unsigned int v11; // ebx
  const void *v12; // rdx
  _QWORD *v13; // rdi
  __int64 v14; // rax
  _DEVICE_OBJECT *v15; // rcx
  unsigned int v16; // ebx
  _QWORD *v17; // rdi

  CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
  Status = -1073741637;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v7 = *(GUID **)(CurrentStackLocation + 8);
  v8 = *(_DWORD *)(CurrentStackLocation + 32);
  v9 = DeviceExtension;
  if ( v7 == &GUID_ACPI_INTERFACE_STANDARD
    || RtlCompareMemory(*(const void **)(CurrentStackLocation + 8), &GUID_ACPI_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    v16 = 88;
    if ( *(_WORD *)(CurrentStackLocation + 16) <= 0x58u )
    {
      v16 = *(unsigned __int16 *)(CurrentStackLocation + 16);
    }
    v17 = *(_QWORD **)(CurrentStackLocation + 24);
    memmove(v17, &ACPIInterfaceTable, v16);
    if ( v16 > 0x10 )
    {
      v17[1] = a1;
    }
    goto LABEL_80;
  }
  if ( v7 == &GUID_ACPI_INTERFACE_STANDARD2 || RtlCompareMemory(v7, &GUID_ACPI_INTERFACE_STANDARD2, 0x10uLL) == 16 )
  {
    v11 = 88;
    if ( *(_WORD *)(CurrentStackLocation + 16) <= 0x58u )
    {
      v11 = *(unsigned __int16 *)(CurrentStackLocation + 16);
    }
    v12 = &ACPIInterfaceTable2;
LABEL_47:
    v13 = *(_QWORD **)(CurrentStackLocation + 24);
    memmove(v13, v12, v11);
    if ( v11 > 0x10 )
    {
      v13[1] = v9;
    }
LABEL_80:
    Status = 0;
    goto LABEL_81;
  }
  if ( v7 == &GUID_TRANSLATOR_INTERFACE_STANDARD
    || RtlCompareMemory(v7, &GUID_TRANSLATOR_INTERFACE_STANDARD, 0x10uLL) == 16 )
  {
    if ( ((v8 - 1) & 0xFFFFFFF9) == 0 && v8 != 5 )
    {
      if ( !IsPciBus(a1) )
      {
        goto LABEL_71;
      }
      v10 = TranslateEjectInterface(a1, (__int64)a2);
      goto LABEL_70;
    }
    if ( v8 == 6 && IsPciBus(a1) && (AcpiOverrideAttributes & 0x1000) == 0 )
    {
      v10 = AcpiEjectBusNumberTranslator(a1, (__int64)a2);
      goto LABEL_70;
    }
  }
  else
  {
    if ( v7 == &GUID_PCI_BUS_INTERFACE_STANDARD
      || RtlCompareMemory(v7, &GUID_PCI_BUS_INTERFACE_STANDARD, 0x10uLL) == 16
      || v7 == &GUID_PCI_BUS_INTERFACE_STANDARD2
      || RtlCompareMemory(v7, &GUID_PCI_BUS_INTERFACE_STANDARD2, 0x10uLL) == 16 )
    {
      if ( !IsPciBus(a1) )
      {
        goto LABEL_71;
      }
      v10 = PciBusEjectInterface(a1, (__int64)a2);
      goto LABEL_70;
    }
    if ( v7 == &GUID_BUS_INTERFACE_STANDARD || RtlCompareMemory(v7, &GUID_BUS_INTERFACE_STANDARD, 0x10uLL) == 16 )
    {
      a2->IoStatus.Status = -1073741127;
      v14 = *(_QWORD *)(v9 + 792);
      if ( v14 )
      {
        v15 = *(_DEVICE_OBJECT **)(v14 + 768);
        if ( v15 )
        {
          if ( v14 == RootDeviceExtension )
          {
            *(_QWORD *)(CurrentStackLocation + 32) = a1;
          }
          a2->IoStatus.Status = ACPIInternalSendSynchronousIrp(v15, CurrentStackLocation, 0LL);
        }
      }
      goto LABEL_72;
    }
    if ( v7 != &GUID_ARBITER_INTERFACE_STANDARD && RtlCompareMemory(v7, &GUID_ARBITER_INTERFACE_STANDARD, 0x10uLL) != 16 )
    {
      if ( v7 == &GUID_PARTITION_UNIT_INTERFACE_STANDARD
        || RtlCompareMemory(v7, &GUID_PARTITION_UNIT_INTERFACE_STANDARD, 0x10uLL) == 16 )
      {
        if ( !_bittest64((const signed __int64 *)(v9 + 8), 0x25u) )
        {
          goto LABEL_71;
        }
        v10 = ACPIEjectPartitionUnitInterface(a1, (__int64)a2);
      }
      else
      {
        if ( v7 != &GUID_PCC_INTERFACE_STANDARD && RtlCompareMemory(v7, &GUID_PCC_INTERFACE_STANDARD, 0x10uLL) != 16 )
        {
          if ( v7 != &GUID_D3COLD_SUPPORT_INTERFACE
            && RtlCompareMemory(v7, &GUID_D3COLD_SUPPORT_INTERFACE, 0x10uLL) != 16 )
          {
            if ( v7 == &GUID_THERMAL_COOLING_INTERFACE
              || RtlCompareMemory(v7, &GUID_THERMAL_COOLING_INTERFACE, 0x10uLL) == 16 )
            {
              if ( !_bittest64((const signed __int64 *)(v9 + 1008), 0x21u) )
              {
                goto LABEL_71;
              }
              v10 = AcpiFanEjectInterface(a1, (__int64)a2);
            }
            else if ( v7 == &GUID_PNP_LOCATION_INTERFACE
                   || RtlCompareMemory(v7, &GUID_PNP_LOCATION_INTERFACE, 0x10uLL) == 16 )
            {
              v10 = ACPIEjectPnpLocationInterface(a1, (__int64)a2);
            }
            else if ( v7 == &GUID_DMA_CACHE_COHERENCY_INTERFACE
                   || RtlCompareMemory(v7, &GUID_DMA_CACHE_COHERENCY_INTERFACE, 0x10uLL) == 16 )
            {
              v10 = ACPICacheCoherencyInterface(v9, CurrentStackLocation);
            }
            else if ( v7 == &GUID_DEVICE_RESET_INTERFACE_STANDARD
                   || RtlCompareMemory(v7, &GUID_DEVICE_RESET_INTERFACE_STANDARD, 0x10uLL) == 16 )
            {
              v10 = AcpiDeviceResetInterface(a1, (__int64)a2, 0LL, 0LL);
            }
            else if ( v7 == &GUID_REENUMERATE_SELF_INTERFACE_STANDARD
                   || RtlCompareMemory(v7, &GUID_REENUMERATE_SELF_INTERFACE_STANDARD, 0x10uLL) == 16 )
            {
              v10 = ACPIBusReenumerateSelfInterface(v9, CurrentStackLocation);
            }
            else
            {
              if ( v7 != &GUID_IOMMU_BUS_INTERFACE && RtlCompareMemory(v7, &GUID_IOMMU_BUS_INTERFACE, 0x10uLL) != 16 )
              {
                if ( v7 != &GUID_SDEV_IDENTIFIER_INTERFACE
                  && RtlCompareMemory(v7, &GUID_SDEV_IDENTIFIER_INTERFACE, 0x10uLL) != 16 )
                {
                  goto LABEL_72;
                }
                v10 = AcpiSdevIdentifierInterface(a1, CurrentStackLocation);
                goto LABEL_70;
              }
              v10 = ACPIBusIommuBusInterface(a1, (__int64)a2);
            }
            goto LABEL_37;
          }
          v11 = 72;
          if ( *(_WORD *)(CurrentStackLocation + 16) <= 0x48u )
          {
            v11 = *(unsigned __int16 *)(CurrentStackLocation + 16);
          }
          v12 = &D3Interface;
          goto LABEL_47;
        }
        v10 = AcpiPccEjectInterface(a1, (__int64)a2);
      }
LABEL_37:
      a2->IoStatus.Status = v10;
LABEL_70:
      Status = v10;
      goto LABEL_71;
    }
    if ( _bittest64((const signed __int64 *)(v9 + 8), 0x25u) && *(_BYTE *)(v9 + 184) )
    {
      v10 = AcpiArblibEjectInterface(a1, (__int64)a2);
      goto LABEL_37;
    }
  }
LABEL_71:
  if ( Status != -1073741637 )
  {
LABEL_81:
    a2->IoStatus.Status = Status;
    goto LABEL_82;
  }
LABEL_72:
  Status = a2->IoStatus.Status;
LABEL_82:
  IofCompleteRequest(a2, 0);
  return Status;
}
