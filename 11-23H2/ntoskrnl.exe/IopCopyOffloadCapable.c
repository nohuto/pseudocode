/*
 * XREFs of IopCopyOffloadCapable
 * Callers:
 *     IopXxxControlFile
 * Callees:
 *     FsRtlGetSupportedFeatures
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 */

NTSTATUS __fastcall IopCopyOffloadCapable(struct _FILE_OBJECT *a1, int a2)
{
  struct _DEVICE_OBJECT *AttachedDevice; // rax
  NTSTATUS result; // eax
  ULONG SupportedFeatures; // [rsp+30h] [rbp+8h] BYREF

  SupportedFeatures = 0;
  if ( (a1->Flags & 0x800) != 0 )
  {
    AttachedDevice = IoGetAttachedDevice(a1->DeviceObject);
  }
  else
  {
    AttachedDevice = IoGetRelatedDeviceObject(a1);
  }
  result = FsRtlGetSupportedFeatures(AttachedDevice, &SupportedFeatures);
  if ( result >= 0 )
  {
    if ( a2 == 606820 )
    {
      if ( (SupportedFeatures & 1) == 0 )
      {
        return STATUS_OFFLOAD_READ_FLT_NOT_SUPPORTED;
      }
    }
    else if ( (SupportedFeatures & 2) == 0 )
    {
      return STATUS_OFFLOAD_WRITE_FLT_NOT_SUPPORTED;
    }
  }
  return result;
}
