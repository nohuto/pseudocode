/*
 * XREFs of ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180699430
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1801E1030 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180698DC4 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 * Callees:
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1801E1FF6 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?s_GetTimeAtMidnight@CSlideshowWorker@@CAJPEA_K@Z @ 0x180699670 (-s_GetTimeAtMidnight@CSlideshowWorker@@CAJPEA_K@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_RoundNextTick(CSlideshowWorker *this, unsigned int a2)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  _FILETIME v7; // [rsp+50h] [rbp+18h]
  unsigned __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( (*((_BYTE *)this + 48) & 4) == 0 && (int)CSlideshowWorker::s_GetTimeAtMidnight(&v8) >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = SystemTimeAsFileTime;
    if ( (int)CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v6) >= 0 && *(_QWORD *)&v7 > v8 )
    {
      a2 -= (*(_QWORD *)&v7 - v8) / 0x2710 % v6;
      if ( a2 < 0xFA0 )
        a2 += v6;
    }
  }
  if ( !a2 )
    return 10;
  return a2;
}
