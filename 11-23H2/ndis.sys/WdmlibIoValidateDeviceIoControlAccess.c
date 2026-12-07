/*
 * XREFs of WdmlibIoValidateDeviceIoControlAccess
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __stdcall WdmlibIoValidateDeviceIoControlAccess(PIRP Irp, ULONG RequiredAccess)
{
  NTSTATUS result; // eax

  result = (int)PfnIoValidateDeviceIoControlAccess;
  if ( PfnIoValidateDeviceIoControlAccess )
  {
    return PfnIoValidateDeviceIoControlAccess(Irp, 2LL);
  }
  return result;
}
