/*
 * XREFs of RaidGetStorageAdapterRpmbProperty
 * Callers:
 *     RaidAdapterStorageQueryPropertyIoctl
 * Callees:
 *     memset_0
 */

__int64 __fastcall RaidGetStorageAdapterRpmbProperty(_DWORD *a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // rdi
  unsigned int v6; // ebx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v6 = 0;
  *a3 = 20LL;
  if ( CurrentStackLocation->Parameters.Read.Length >= 0x14 )
  {
    memset_0(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
    *(_DWORD *)&MasterIrp->Type = 1;
    *(_DWORD *)(&MasterIrp->Size + 1) = 20;
    HIDWORD(MasterIrp->MdlAddress) = a1[1373];
    LODWORD(MasterIrp->MdlAddress) = a1[1372];
    MasterIrp->Flags = a1[1380];
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v6;
}
