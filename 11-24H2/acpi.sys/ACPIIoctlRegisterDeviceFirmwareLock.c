/*
 * XREFs of ACPIIoctlRegisterDeviceFirmwareLock
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     AcpiRegisterDeviceFirmwareLockHandler
 */

__int64 __fastcall ACPIIoctlRegisterDeviceFirmwareLock(void *a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  unsigned int Options; // eax
  unsigned int v5; // ebx
  _IRP *MasterIrp; // rdx

  Options = a3->Parameters.Create.Options;
  a2->IoStatus.Information = 32LL;
  if ( Options >= 0x20 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( *(_DWORD *)&MasterIrp->Type == 1382433857 && MasterIrp->AllocationProcessorNumber )
    {
      v5 = AcpiRegisterDeviceFirmwareLockHandler(
             a1,
             (int)MasterIrp->MdlAddress,
             *(_QWORD *)&MasterIrp->Flags,
             (__int64)MasterIrp->AssociatedIrp.MasterIrp);
    }
    else
    {
      v5 = -1072431089;
    }
  }
  else
  {
    v5 = -1073741820;
  }
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = v5;
  IofCompleteRequest(a2, 0);
  return v5;
}
