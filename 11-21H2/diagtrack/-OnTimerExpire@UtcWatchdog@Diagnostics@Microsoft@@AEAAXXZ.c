/*
 * XREFs of ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148FD0
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUtcWatchdog@23@@Z @ 0x1801C7668 (--$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AE.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180149144 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     wil::scope_exit__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x1801493E0 (wil--scope_exit__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___.c)
 *     wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::_lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x18014940C (wil--details--lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___--_lambda_call__lambda_a9f6.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180149448 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180149AC0 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180149C3C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CAE40 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _alloca_probe @ 0x18030A8B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(Microsoft::Diagnostics::UtcWatchdog *this)
{
  bool IsEtwSessionReceiving; // [rsp+20h] [rbp-E0h] BYREF
  int v3; // [rsp+24h] [rbp-DCh] BYREF
  _QWORD v4[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_TRACE_PROPERTIES v6; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(&v6, 0, 0x1078uLL);
  v6.Wnode.BufferSize = 4216;
  v6.Wnode.Flags = 0x20000;
  v6.LoggerNameOffset = 120;
  v6.LogFileNameOffset = 2168;
  IsEtwSessionReceiving = 0;
  v4[0] = &IsEtwSessionReceiving;
  v4[1] = this;
  v4[2] = &v6;
  wil::scope_exit__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___(v5, v4);
  Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(this, 1);
  if ( !IsDebuggerPresent() || *((_BYTE *)this + 610) )
    Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout(this);
  if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
  {
    if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v3, 0) & 1) != 0
      && !*((_BYTE *)this + 611) )
    {
      IsEtwSessionReceiving = Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(this, &v6);
    }
    if ( !IsDebuggerPresent() || *((_BYTE *)this + 610) )
    {
      Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(this, &v6);
      Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(this);
    }
  }
  wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::_lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___(v5);
}
