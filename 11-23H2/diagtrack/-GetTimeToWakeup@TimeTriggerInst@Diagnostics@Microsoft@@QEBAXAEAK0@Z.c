/*
 * XREFs of ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180163B34
 * Callers:
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C5E90 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180252C0C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180115814 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int v6; // eax
  int TickCount64; // eax

  if ( *((_BYTE *)this + 984) )
    v6 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(*((_QWORD *)this + 125));
  else
    v6 = 0;
  *a3 = v6;
  TickCount64 = GetTickCount64();
  if ( (unsigned __int64)(unsigned int)(TickCount64 - *((_DWORD *)this + 260)) <= *((_QWORD *)this + 125) )
  {
    *a2 = *((_DWORD *)this + 250) - (TickCount64 - *((_DWORD *)this + 260));
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
}
