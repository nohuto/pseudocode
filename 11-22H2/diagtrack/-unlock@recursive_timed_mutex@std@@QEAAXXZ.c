/*
 * XREFs of ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x180209E78
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DECC0 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180168224 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall std::recursive_timed_mutex::unlock(char *this)
{
  char v2; // di

  v2 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)this);
  if ( (*((_DWORD *)this + 38))-- == 1 )
  {
    *((_DWORD *)this + 39) = 0;
    v2 = 1;
  }
  _Mtx_unlock((_Mtx_t)this);
  if ( v2 )
    _Cnd_signal((_Cnd_t)(this + 80));
}
