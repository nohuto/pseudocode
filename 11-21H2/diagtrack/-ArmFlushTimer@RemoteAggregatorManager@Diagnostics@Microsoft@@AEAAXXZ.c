/*
 * XREFs of ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014A100
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DE61C (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DF278 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer(PTP_TIMER *this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  __int64 v3; // rbx
  DWORD v4; // eax
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = (struct _Mtx_internal_imp_t *)(this + 170);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 170));
  if ( !*((_BYTE *)this + 1440) )
  {
    v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 2));
    v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 30));
    pftDueTime = (_FILETIME)(-10000 * v3);
    SetThreadpoolTimer(this[181], &pftDueTime, 0, v4);
    *((_BYTE *)this + 1440) = 1;
  }
  _Mtx_unlock(v2);
}
