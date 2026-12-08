/*
 * XREFs of ACPIIoctlReleaseGlobalLock
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     ACPIReleaseGlobalLock
 */

__int64 __fastcall ACPIIoctlReleaseGlobalLock(__int64 a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  unsigned int Options; // eax
  unsigned int v5; // edi
  _IRP *MasterIrp; // rbx
  _MDL *MdlAddress; // rbx

  Options = a3->Parameters.Create.Options;
  a2->IoStatus.Information = 0LL;
  if ( Options >= 0x10 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( *(_DWORD *)&MasterIrp->Type == 1281847873 )
    {
      MdlAddress = MasterIrp->MdlAddress;
      v5 = ACPIReleaseGlobalLock((__int64)MdlAddress);
      ExFreePoolWithTag(MdlAddress, 'LpcA');
    }
    else
    {
      v5 = -1073741585;
    }
  }
  else
  {
    v5 = -1073741820;
  }
  a2->IoStatus.Status = v5;
  IofCompleteRequest(a2, 0);
  return v5;
}
