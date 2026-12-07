/*
 * XREFs of NtApphelpCacheControl
 * Callers:
 *     <none>
 * Callees:
 *     AhcCacheQueryHwId
 *     ExGetPreviousMode
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetDeviceObjectPointer
 *     KeInitializeEvent
 *     ObfDereferenceObject
 *     RtlInitUnicodeStringEx
 */

NTSTATUS NtApphelpCacheControl(AHC_SERVICE_CLASS ServiceClass, PVOID ServiceContext)
{
  ULONG v3; // edi
  __int32 v4; // ecx
  NTSTATUS v5; // ebx
  PIRP v6; // rbx
  __int32 v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  bool v13; // zf
  __int32 v14; // ecx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp+7h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+17h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp+27h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C0h] [rbp+77h] BYREF
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp+7Fh] BYREF

  DestinationString = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( ServiceClass >= ApphelpCacheServiceMax )
  {
    return STATUS_INVALID_PARAMETER;
  }
  FileObject = 0LL;
  DeviceObject = 0LL;
  v3 = (4 * ServiceClass) | 0x220003;
  if ( ServiceClass == ApphelpCacheServiceHwIdQuery )
  {
    return AhcCacheQueryHwId((unsigned __int64)ServiceContext);
  }
  if ( ServiceClass <= ApphelpCacheServiceSnapCache )
  {
    if ( ServiceClass != ApphelpCacheServiceSnapCache )
    {
      if ( ServiceClass == ApphelpCacheServiceLookup )
      {
        goto LABEL_5;
      }
      v9 = ServiceClass - 1;
      if ( !v9 )
      {
        goto LABEL_15;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        goto LABEL_15;
      }
      v14 = v10 - 1;
      v13 = v14 == 0;
LABEL_19:
      if ( !v13 )
      {
        if ( v14 == 1 )
        {
          goto LABEL_21;
        }
        return STATUS_INVALID_PARAMETER;
      }
LABEL_15:
      v5 = 0;
      goto LABEL_6;
    }
  }
  else
  {
    v4 = ServiceClass - 6;
    if ( !v4 )
    {
LABEL_5:
      v5 = STATUS_NOT_FOUND;
      goto LABEL_6;
    }
    v11 = v4 - 1;
    if ( !v11 )
    {
      goto LABEL_15;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v14 = v12 - 2;
      v13 = v14 == 0;
      goto LABEL_19;
    }
  }
LABEL_21:
  v5 = STATUS_UNSUCCESSFUL;
LABEL_6:
  if ( g_AhcDeviceObject )
  {
LABEL_7:
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v6 = IoBuildDeviceIoControlRequest(v3, g_AhcDeviceObject, ServiceContext, 0x188u, 0LL, 0, 0, &Event, &IoStatusBlock);
    if ( !v6 )
    {
      return STATUS_UNSUCCESSFUL;
    }
    v6->RequestorMode = ExGetPreviousMode();
    return IofCallDriver(g_AhcDeviceObject, v6);
  }
  if ( RtlInitUnicodeStringEx(&DestinationString, L"\\Device\\ahcache") >= 0
    && IoGetDeviceObjectPointer(&DestinationString, 0xC0000000, &FileObject, &DeviceObject) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_AhcDeviceObject, (signed __int64)DeviceObject, 0LL) )
    {
      ObfDereferenceObject(FileObject);
    }
    goto LABEL_7;
  }
  return v5;
}
