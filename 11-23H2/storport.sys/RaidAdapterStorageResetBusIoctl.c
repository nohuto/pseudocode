/*
 * XREFs of RaidAdapterStorageResetBusIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 *     RaUnitDeviceControlIrp
 * Callees:
 *     RaidAdapterResetBus
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaidAdapterStorageResetBusIoctl(__int64 a1, PIRP a2)
{
  unsigned int v3; // r8d

  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options )
  {
    v3 = RaidAdapterResetBus(a1, a2->AssociatedIrp.MasterIrp->Type);
  }
  else
  {
    v3 = -1073741811;
  }
  return RaidCompleteRequestEx(a2, 0, v3);
}
