/*
 * XREFs of RaidAdapterStorageGetInternalDataIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     ExtensionSendStorportData
 *     RaCallMiniportAdapterControl
 *     RaidCompleteRequestEx
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterStorageGetInternalDataIoctl(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // rbx
  unsigned int v3; // r8d
  int MdlAddress_high; // eax
  int Flags; // ecx
  unsigned int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+40h] [rbp-18h]

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v3 = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( !MasterIrp )
  {
    goto LABEL_17;
  }
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x1C )
  {
    v3 = -1073741820;
    goto LABEL_18;
  }
  if ( *(_DWORD *)&MasterIrp->Type != 28
    || *(_DWORD *)(&MasterIrp->Size + 1) != 28
    || (MdlAddress_high = HIDWORD(MasterIrp->MdlAddress)) == 0
    || MdlAddress_high >= 3
    || (Flags = MasterIrp->Flags, Flags >= 0) && Flags != 1 )
  {
LABEL_17:
    v3 = -1073741811;
    goto LABEL_18;
  }
  if ( MdlAddress_high == 1 )
  {
    v8 = ExtensionSendStorportData((__int64)MasterIrp, 2LL, 0LL, a1);
  }
  else
  {
    if ( MdlAddress_high != 2 )
    {
      goto LABEL_18;
    }
    if ( !(unsigned int)RaidIsAdapterControlSupported(a1, 21) )
    {
      v3 = -1073741637;
      goto LABEL_18;
    }
    LODWORD(v11) = 1;
    *(_QWORD *)&v10 = 0x2000000020LL;
    *((_QWORD *)&v11 + 1) = MasterIrp;
    v8 = RaCallMiniportAdapterControl(a1 + 336, 21LL, (__int64)&v10);
  }
  v3 = v8;
LABEL_18:
  a2->IoStatus.Information = 0LL;
  return RaidCompleteRequestEx(a2, 0, v3);
}
