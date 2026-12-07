/*
 * XREFs of FsRtlSetDriverBacking
 * Callers:
 *     IoRegisterFileSystem
 *     IoRegisterFsRegistrationChangeMountAware
 * Callees:
 *     MmBackSystemImageWithPagefile
 */

NTSTATUS FsRtlSetDriverBacking(PDRIVER_OBJECT DriverObj, ULONG Flags)
{
  NTSTATUS result; // eax
  PDRIVER_INITIALIZE DriverInit; // rcx

  result = 0;
  if ( (Flags & 1) != 0 )
  {
    DriverInit = DriverObj->DriverInit;
    if ( DriverInit )
    {
      return MmBackSystemImageWithPagefile((ULONG_PTR)DriverInit);
    }
    else
    {
      return STATUS_DRIVER_ENTRYPOINT_NOT_FOUND;
    }
  }
  return result;
}
