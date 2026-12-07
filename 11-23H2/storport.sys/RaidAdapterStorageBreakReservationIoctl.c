/*
 * XREFs of RaidAdapterStorageBreakReservationIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     RaidAdapterFindUnit
 *     RaidCompleteRequestEx
 *     RaidUnitHierarchicalReset
 *     StorLogIoError
 */

__int64 __fastcall RaidAdapterStorageBreakReservationIoctl(__int64 a1, _IRP *a2)
{
  unsigned int v4; // r8d
  _IRP *MasterIrp; // rcx
  _QWORD *Unit; // rsi
  int v7; // eax
  int v9; // [rsp+38h] [rbp+10h]

  HIBYTE(v9) = 0;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 8 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    LOWORD(v9) = *(unsigned __int16 *)((char *)&MasterIrp->Size + 3);
    BYTE2(v9) = *((_BYTE *)&MasterIrp->Size + 5);
    Unit = RaidAdapterFindUnit(a1, v9);
    if ( Unit )
    {
      StorLogIoError(a1, v9, -2147221386, 4);
      ++*(_DWORD *)(Unit[3] + 4640LL);
      v7 = RaidUnitHierarchicalReset((__int64)Unit);
    }
    else
    {
      v7 = -1073741810;
    }
    v4 = v7;
  }
  else
  {
    v4 = -1073741811;
  }
  return RaidCompleteRequestEx(a2, 0, v4);
}
