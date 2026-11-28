/*
 * XREFs of ?SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z @ 0x18028AC40
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802876C4 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x180164B28 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::SetEtwReaderBaseTimestamp(
        Microsoft::Diagnostics::LifetimeManager *this,
        struct UtcJsonEtwReader *a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2544);
  std::_Mutex_base::lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2544));
  v5 = *((_QWORD *)this + 302);
  JsonEventReaderBase::EnableRawTimestamp(a2, &v5, (unsigned __int64 *)this + 329, (const __int64 *)this + 330);
  _Mtx_unlock(v2);
}
