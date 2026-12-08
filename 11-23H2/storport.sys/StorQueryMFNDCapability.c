/*
 * XREFs of StorQueryMFNDCapability
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     StorGetMFNDCapabilities
 *     StorValidateMFNDCapabilities
 */

__int64 __fastcall StorQueryMFNDCapability(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // rbx
  size_t Length; // rbp
  int MFNDCapabilities; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *a3 = 0LL;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    return 3221225659LL;
  }
  if ( Length < 0x60 )
  {
    return 3221225507LL;
  }
  MFNDCapabilities = StorGetMFNDCapabilities(a1, 1);
  if ( MFNDCapabilities >= 0 )
  {
    if ( StorValidateMFNDCapabilities(*(_QWORD *)(a1 + 5968)) )
    {
      memset_0(MasterIrp, 0, Length);
      *(_DWORD *)&MasterIrp->Type = 6291457;
      *(&MasterIrp->Size + 1) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 5968) + 4LL);
      *(&MasterIrp->Size + 2) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 5968) + 5LL);
      v10 = *(_QWORD *)(a1 + 5968);
      *(_OWORD *)&MasterIrp->MdlAddress = *(_OWORD *)(v10 + 8);
      *(_OWORD *)&MasterIrp->AssociatedIrp.MasterIrp = *(_OWORD *)(v10 + 24);
      *(_OWORD *)&MasterIrp->ThreadListEntry.Blink = *(_OWORD *)(v10 + 40);
      *(_OWORD *)&MasterIrp->IoStatus.Information = *(_OWORD *)(v10 + 56);
      LOBYTE(MasterIrp->UserIosb) = *(_BYTE *)(v10 + 72);
      v11 = *(_QWORD *)(a1 + 5968);
      if ( *(_BYTE *)(v11 + 73) )
      {
        switch ( *(_BYTE *)(v11 + 73) )
        {
          case 1:
            HIDWORD(MasterIrp->IoRingContext) = 2;
            break;
          case 2:
            HIDWORD(MasterIrp->IoRingContext) = 3;
            break;
          case 3:
            HIDWORD(MasterIrp->IoRingContext) = 4;
            break;
          case 4:
            HIDWORD(MasterIrp->IoRingContext) = 5;
            break;
          default:
            HIDWORD(MasterIrp->IoRingContext) = 0;
            break;
        }
      }
      else
      {
        HIDWORD(MasterIrp->IoRingContext) = 1;
      }
      v12 = *(_QWORD *)(a1 + 5968);
      if ( *(_BYTE *)(v12 + 74) )
      {
        switch ( *(_BYTE *)(v12 + 74) )
        {
          case 1:
            LODWORD(MasterIrp->UserEvent) = 2;
            break;
          case 2:
            LODWORD(MasterIrp->UserEvent) = 3;
            break;
          case 3:
            LODWORD(MasterIrp->UserEvent) = 4;
            break;
          case 4:
            LODWORD(MasterIrp->UserEvent) = 5;
            break;
          default:
            LODWORD(MasterIrp->UserEvent) = 0;
            break;
        }
      }
      else
      {
        LODWORD(MasterIrp->UserEvent) = 1;
      }
      *a3 = 96LL;
    }
    else
    {
      return (unsigned int)-1073741436;
    }
  }
  return (unsigned int)MFNDCapabilities;
}
