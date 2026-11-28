/*
 * XREFs of ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180044350
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD8A0 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EA1C4 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer(PTP_TIMER *this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  __int64 v3; // rbx
  DWORD v4; // eax
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = (struct _Mtx_internal_imp_t *)(this + 172);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 172));
  if ( !*((_BYTE *)this + 1456) )
  {
    v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 2));
    v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 30));
    pftDueTime = (_FILETIME)(-10000 * v3);
    SetThreadpoolTimer(this[183], &pftDueTime, 0, v4);
    *((_BYTE *)this + 1456) = 1;
  }
  _Mtx_unlock(v2);
}
