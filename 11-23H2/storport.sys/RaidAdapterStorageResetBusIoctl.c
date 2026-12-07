/*
 * XREFs of RaidAdapterStorageResetBusIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 *     RaUnitDeviceControlIrp
 * Callees:
 *     RaidAdapterResetBus
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaidAdapterStorageResetBusIoctl(__int64 a1, __int64 a2)
{
  unsigned int v3; // r8d

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) )
  {
    v3 = RaidAdapterResetBus(a1, **(_BYTE **)(a2 + 24));
  }
  else
  {
    v3 = -1073741811;
  }
  return RaidCompleteRequestEx((PIRP)a2, 0, v3);
}
