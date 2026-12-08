/*
 * XREFs of StorAdapterQueryAdapterObjectProperty
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 */

__int64 __fastcall StorAdapterQueryAdapterObjectProperty(__int64 a1, _IRP *a2, _QWORD *a3, _BYTE *a4)
{
  unsigned int v4; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Length; // ebp
  _IRP *MasterIrp; // rsi

  v4 = 0;
  *a3 = 0LL;
  *a4 = 0;
  if ( a2->RequestorMode )
  {
    return (unsigned int)-1073741790;
  }
  else
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length >= 8 )
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      memset_0(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
      *(_DWORD *)&MasterIrp->Type = 24;
      *(_DWORD *)(&MasterIrp->Size + 1) = 24;
      if ( Length >= 0x18 )
      {
        MasterIrp->MdlAddress = *(_MDL **)(a1 + 8);
        *(_QWORD *)&MasterIrp->Flags = StorAdapterDereferenceDeviceObject;
        *a3 = 24LL;
        *a4 = 1;
      }
      else
      {
        *a3 = 8LL;
      }
    }
    else
    {
      return (unsigned int)-1073741789;
    }
  }
  return v4;
}
