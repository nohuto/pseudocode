/*
 * XREFs of RaidAdapterPowerCapIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     RaidAdapterSetMaxOperationalPower
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaidAdapterPowerCapIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // rdi
  signed int v6; // eax
  unsigned int MdlAddress; // ecx
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 || CurrentStackLocation->Parameters.Read.Length < 0x18 )
  {
    v6 = -1073741820;
LABEL_14:
    v8 = 0LL;
    goto LABEL_15;
  }
  if ( *(_DWORD *)&MasterIrp->Type != 1 || *(_DWORD *)(&MasterIrp->Size + 1) < 0x18u )
  {
    v6 = -1073741811;
    goto LABEL_14;
  }
  MdlAddress = (unsigned int)MasterIrp->MdlAddress;
  v8 = 0LL;
  if ( MdlAddress <= 1 )
  {
    v9 = *(_QWORD *)(a1 + 4896);
    if ( v9 && *(_QWORD *)(v9 + 32) )
    {
      v11 = *(_QWORD *)&MasterIrp->Flags;
      v6 = RaidAdapterSetMaxOperationalPower(a1, &v11, MdlAddress == 0, 0);
      if ( v6 >= 0 )
      {
        v8 = 24LL;
        *(_QWORD *)&MasterIrp->Flags = v11;
      }
    }
    else
    {
      v6 = -1073741637;
    }
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_15:
  a2->IoStatus.Information = v8;
  return RaidCompleteRequestEx(a2, 0, v6);
}
