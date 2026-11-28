/*
 * XREFs of ??1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A9FC0
 * Callers:
 *     ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A9F24 (--1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GDelayedProgressDisplayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801AA180 (--_GDelayedProgressDisplayer@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::~DelayedProgressDisplayer(
        SystemSettings::DataModel::DelayedProgressDisplayer *this)
{
  _TP_TIMER *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::DelayedProgressDisplayer::`vftable';
  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 1), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
}
