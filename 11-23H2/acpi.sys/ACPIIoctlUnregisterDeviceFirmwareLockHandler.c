/*
 * XREFs of ACPIIoctlUnregisterDeviceFirmwareLockHandler
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     AcpiUnregisterDeviceFirmwareLockHandler
 */

__int64 __fastcall ACPIIoctlUnregisterDeviceFirmwareLockHandler(__int64 a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  unsigned int v4; // ebx
  _IRP *MasterIrp; // rax

  if ( a3->Parameters.Create.Options >= 0x18 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( *(_DWORD *)&MasterIrp->Type == 1432765505 && MasterIrp->AllocationProcessorNumber )
    {
      v4 = AcpiUnregisterDeviceFirmwareLockHandler((int)MasterIrp->MdlAddress, *(_QWORD *)&MasterIrp->Flags);
    }
    else
    {
      v4 = -1072431089;
    }
  }
  else
  {
    v4 = -1073741820;
  }
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = v4;
  IofCompleteRequest(a2, 0);
  return v4;
}
