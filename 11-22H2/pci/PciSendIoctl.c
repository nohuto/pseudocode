/*
 * XREFs of PciSendIoctl @ 0x1C004C8FC
 * Callers:
 *     PciGetHPXParameters @ 0x1C000B254 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C000B74C (PciGetHPPParameters.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0049848 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsdForPropertyEx @ 0x1C004C784 (PciEvaluateDsdForPropertyEx.c)
 *     PciSlotPresentInParentMethod @ 0x1C006B8C8 (PciSlotPresentInParentMethod.c)
 *     PciPtmIsTimeSourceAux @ 0x1C0079F2C (PciPtmIsTimeSourceAux.c)
 *     PciIsExternalFacingPort @ 0x1C007D218 (PciIsExternalFacingPort.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C007D308 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsHotplugInD3Supported @ 0x1C007D4AC (PciIsHotplugInD3Supported.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendIoctl(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rax
  _DEVICE_OBJECT *v11; // rdi
  _IRP *v12; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v11 = AttachedDeviceReference;
  if ( AttachedDeviceReference )
  {
    v12 = IoBuildDeviceIoControlRequest(
            IoControlCode,
            AttachedDeviceReference,
            InputBuffer,
            InputBufferLength,
            OutputBuffer,
            OutputBufferLength,
            0,
            &Object,
            &IoStatusBlock);
    if ( v12 )
    {
      Status = IofCallDriver(v11, v12);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = -1073741670;
    }
    ObfDereferenceObject(v11);
  }
  else
  {
    return (unsigned __int32)-1073741811;
  }
  return Status;
}
