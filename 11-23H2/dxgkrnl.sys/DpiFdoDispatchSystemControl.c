/*
 * XREFs of DpiFdoDispatchSystemControl
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiFdoDispatchSystemControl(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  unsigned __int32 v3; // ebx
  char *DeviceExtension; // rcx
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  v3 = -1073741637;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  if ( DeviceExtension[3736] == 1 )
  {
    IrpDisposition = IrpProcessed;
    v3 = WmiSystemControl((PWMILIB_CONTEXT)(DeviceExtension + 3744), DeviceObject, Irp, &IrpDisposition);
    if ( IrpDisposition )
    {
      if ( IrpDisposition == IrpNotCompleted )
      {
        IofCompleteRequest(Irp, 0);
      }
      else
      {
        return (unsigned __int32)-1073741637;
      }
    }
  }
  return v3;
}
