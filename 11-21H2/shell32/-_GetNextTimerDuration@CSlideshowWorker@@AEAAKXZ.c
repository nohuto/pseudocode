/*
 * XREFs of ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x1805EC104
 * Callers:
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805EB600 (-LightRefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805EB950 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805EBCE0 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?ULongLongSub@@YAJ_K0PEA_K@Z @ 0x180444780 (-ULongLongSub@@YAJ_K0PEA_K@Z.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x1805EC8E0 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1805EE668 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z @ 0x1805EE684 (-GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_GetNextTimerDuration(CSlideshowWorker *this)
{
  unsigned int v2; // ebx
  CSlideshowSettings *v3; // rcx
  unsigned __int64 dwLowDateTime; // rdi
  int LastTickTime; // eax
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned int v9; // ecx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp+10h]

  v2 = 0;
  if ( (int)CSlideshowSettings::GetInterval(
              (CSlideshowWorker *)((char *)this + 16),
              (unsigned int *)&SystemTimeAsFileTime) >= 0 )
  {
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    if ( SystemTimeAsFileTime.dwLowDateTime < 0x493E0 )
      return CSlideshowWorker::_RoundNextTick(this, SystemTimeAsFileTime.dwLowDateTime);
    LastTickTime = CSlideshowSettings::GetLastTickTime(v3, (unsigned __int64 *)&SystemTimeAsFileTime);
    v6 = (unsigned __int64)SystemTimeAsFileTime;
    if ( LastTickTime < 0 )
      v6 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = 0LL;
    v12 = (unsigned __int64)SystemTimeAsFileTime;
    v8 = (unsigned __int64)SystemTimeAsFileTime;
    SystemTimeAsFileTime = 0LL;
    if ( v12 > v6 )
    {
      if ( (int)ULongLongSub(v8, v6, (unsigned __int64 *)&SystemTimeAsFileTime) < 0 )
        return v2;
      v7 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
    }
    v9 = 10;
    if ( dwLowDateTime <= v7 )
      return v9;
    if ( v7 <= 0xFFFFFFFF && (unsigned int)dwLowDateTime >= (unsigned int)v7 )
      return CSlideshowWorker::_RoundNextTick(this, dwLowDateTime - v7);
  }
  return v2;
}
