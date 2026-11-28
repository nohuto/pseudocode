/*
 * XREFs of ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801ABFD0
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801ABC50 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801AC680 (-get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::Stop(
        SystemSettings::DataModel::DelayedProgressDisplayer *this)
{
  if ( *((_QWORD *)this + 1) )
  {
    _InterlockedExchange((volatile __int32 *)this + 6, 0);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 1), 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 1), 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 168LL))(*((_QWORD *)this + 2), 0LL);
  }
}
