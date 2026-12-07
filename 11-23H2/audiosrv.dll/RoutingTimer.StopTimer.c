/*
 * XREFs of ?StopTimer@RoutingTimer@@UEAAXXZ
 * Callers:
 *     ??_GPhoneCallEndTimer@@UEAAPEAXI@Z
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 */

void __fastcall RoutingTimer::StopTimer(_RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rdx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (__int64)&lpCriticalSection,
    this[3]);
  v2 = this[4];
  if ( v2 )
  {
    DeleteTimerQueueTimer(0LL, v2, 0LL);
    this[4] = 0LL;
  }
  if ( v4 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
}
