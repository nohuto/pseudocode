/*
 * XREFs of ACPIThermalWmi
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchForwardIrp
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIThermalWmi(_DEVICE_OBJECT *BugCheckParameter3, PIRP Irp)
{
  __int64 DeviceExtension; // rax
  unsigned __int32 v5; // edi
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+40h] [rbp+18h] BYREF

  IrpDisposition = IrpProcessed;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)BugCheckParameter3);
  v5 = WmiSystemControl(*(PWMILIB_CONTEXT *)(DeviceExtension + 224), BugCheckParameter3, Irp, &IrpDisposition);
  if ( IrpDisposition )
  {
    if ( IrpDisposition == IrpNotCompleted )
    {
      IofCompleteRequest(Irp, 0);
    }
    else
    {
      return (unsigned int)ACPIDispatchForwardIrp((ULONG_PTR)BugCheckParameter3, Irp);
    }
  }
  return v5;
}
