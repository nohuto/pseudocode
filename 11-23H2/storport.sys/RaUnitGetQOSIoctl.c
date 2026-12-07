/*
 * XREFs of RaUnitGetQOSIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitGetQOSIoctl(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // r8
  __int64 v4; // rcx
  unsigned int v5; // r8d
  int v6; // eax
  int v7; // edx
  int v8; // edx
  int v9; // edx

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length >= 0x24 )
  {
    MasterIrp->MdlAddress = 0LL;
    *(_QWORD *)&MasterIrp->Flags = 0LL;
    MasterIrp->AssociatedIrp.MasterIrp = 0LL;
    LODWORD(MasterIrp->ThreadListEntry.Flink) = 0;
    *(_DWORD *)&MasterIrp->Type = 36;
    *(_DWORD *)(&MasterIrp->Size + 1) = 36;
    LOBYTE(MasterIrp->MdlAddress) = *(_BYTE *)(a1 + 3280);
    LODWORD(MasterIrp->ThreadListEntry.Flink) = *(_DWORD *)(a1 + 3292);
    HIDWORD(MasterIrp->MdlAddress) = *(_DWORD *)(a1 + 3284);
    *(&MasterIrp->Flags + 1) = 1000 * *(_DWORD *)(a1 + 3296);
    v6 = -1;
    v7 = *(_DWORD *)(a1 + 3288);
    if ( v7 == -1 )
    {
      v8 = -1;
    }
    else
    {
      v8 = 500 * v7;
    }
    HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = v8;
    v9 = *(_DWORD *)(a1 + 3304);
    if ( v9 != -1 )
    {
      v6 = 500 * v9;
    }
    MasterIrp->Flags = v6;
    MasterIrp->AssociatedIrp.IrpCount = 1000 * *(_DWORD *)(a1 + 3300);
    v5 = 0;
    v4 = 36LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x26u, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1);
    }
    v4 = 0LL;
    v5 = -1073741789;
  }
  a2->IoStatus.Information = v4;
  return RaidCompleteRequestEx(a2, 0, v5);
}
