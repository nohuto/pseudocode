/*
 * XREFs of ?CancelLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 * Callers:
 *     ?SetExpiryTimer@AtmosCheck@@AEAAX_K@Z
 *     ?Uninitialize@AtmosCheck@@QEAAXXZ
 *     ?UninitializeAppServiceMode@AtmosCheck@@AEAAXXZ
 *     ?UpdateLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     _lambda_25a52f7b70a5b2ddb41b08d731639da5_::operator()
 * Callees:
 *     <none>
 */

void __fastcall AtmosCheck::CancelLicenseRefreshTimer(AtmosCheck *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  _TP_TIMER *v3; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v3 = (_TP_TIMER *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  if ( v3 )
  {
    if ( IsThreadpoolTimerSet(v3) )
    {
      SetThreadpoolTimer(v3, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(v3, 1);
    }
    CloseThreadpoolTimer(v3);
  }
}
