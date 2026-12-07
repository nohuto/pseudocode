/*
 * XREFs of IopIsPciRootBus
 * Callers:
 *     IopMemQueryConflict
 * Callees:
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceProperty
 */

NTSTATUS __fastcall IopIsPciRootBus(PDEVICE_OBJECT DeviceObject, _BYTE *a2)
{
  NTSTATUS result; // eax
  _WORD *Pool2; // rdi
  NTSTATUS DeviceProperty; // ebx
  const wchar_t *v7; // rbx
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  *a2 = 0;
  result = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, 0, 0LL, (PULONG)&NumberOfBytes);
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  pP');
    if ( Pool2 )
    {
      DeviceProperty = IoGetDeviceProperty(
                         DeviceObject,
                         DevicePropertyHardwareID,
                         NumberOfBytes,
                         Pool2,
                         (PULONG)&NumberOfBytes);
      if ( DeviceProperty < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
        return DeviceProperty;
      }
      else
      {
        v7 = Pool2;
        if ( *Pool2 )
        {
          while ( wcsicmp(v7, L"ACPI\\PNP0A03") && wcsicmp(v7, L"ACPI\\PNP0A08") )
          {
            while ( *v7 )
            {
              ++v7;
            }
            if ( !*++v7 )
            {
              goto LABEL_9;
            }
          }
          *a2 = 1;
        }
LABEL_9:
        ExFreePoolWithTag(Pool2, 0);
        return 0;
      }
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
