/*
 * XREFs of ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015B0A0
 * Callers:
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18015AE08 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x1802CB238 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x18013C0B8 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        int a2)
{
  unsigned __int8 *v4; // rbp
  unsigned __int8 *i; // rbx
  unsigned int v6; // edx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v7, this);
  *((_DWORD *)this + 24) = a2;
  *((_QWORD *)this + 17) = *((_QWORD *)this + 16);
  v4 = (unsigned __int8 *)*((_QWORD *)this + 14);
  for ( i = (unsigned __int8 *)*((_QWORD *)this + 13); i != v4; ++i )
  {
    if ( *((_DWORD *)this + 24) == -1 )
      v6 = -1;
    else
      v6 = *((_DWORD *)this + 24) * (unsigned int)*i / 0x64;
    v8 = v6;
    std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((__int64)this + 128, &v8);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
}
