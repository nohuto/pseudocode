/*
 * XREFs of ?SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801B60FC
 * Callers:
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B45E4 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B66BC (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::SetBatteryQuotaTimer(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  _TP_TIMER *v1; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_TP_TIMER *)*((_QWORD *)this + 161);
  pftDueTime = (_FILETIME)-144000000000LL;
  SetThreadpoolTimer(v1, &pftDueTime, 0, 0x493E0u);
}
