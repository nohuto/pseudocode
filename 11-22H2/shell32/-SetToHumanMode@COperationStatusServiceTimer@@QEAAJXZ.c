/*
 * XREFs of ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1803FC164
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F9980 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180402D14 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall COperationStatusServiceTimer::SetToHumanMode(COperationStatusServiceTimer *this)
{
  bool v1; // zf

  v1 = *((_BYTE *)this + 14) == 0;
  *((_BYTE *)this + 13) = 0;
  return COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)this, !v1);
}
