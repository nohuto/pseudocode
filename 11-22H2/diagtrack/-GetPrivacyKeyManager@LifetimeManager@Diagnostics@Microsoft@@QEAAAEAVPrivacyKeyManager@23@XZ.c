/*
 * XREFs of ?GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ @ 0x1800E65E4
 * Callers:
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1800E6544 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B1BE4 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::PrivacyKeyManager *__fastcall Microsoft::Diagnostics::LifetimeManager::GetPrivacyKeyManager(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 245, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x58,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::PrivacyKeyManager *)*((_QWORD *)this + 245);
}
