/*
 * XREFs of RaidAdapterStorageDeviceResetIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 *     RaUnitDeviceControlIrp
 * Callees:
 *     RaidAdapterDeviceReset
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaidAdapterStorageDeviceResetIoctl(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // rdx
  unsigned int v4; // eax

  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 0x20
    && (MasterIrp = a2->AssociatedIrp.MasterIrp) != 0LL
    && *(_DWORD *)&MasterIrp->Type == 32
    && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x20u )
  {
    v4 = RaidAdapterDeviceReset(a1, (__int64)MasterIrp, (__int64)a2);
  }
  else
  {
    v4 = -1073741811;
  }
  return RaidCompleteRequestEx(a2, 0, v4);
}
