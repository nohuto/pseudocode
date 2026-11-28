/*
 * XREFs of ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18030AA8C
 * Callers:
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18010FDB0 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x18030A798 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Emplace_reallocate@_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_K$$QEA_K@Z @ 0x180277784 (--$_Emplace_reallocate@_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_K$$QEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        int a2)
{
  _BYTE *v4; // r9
  unsigned __int8 *v5; // rbp
  unsigned __int8 *i; // rdi
  unsigned int v7; // edx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, this);
  *((_DWORD *)this + 24) = a2;
  v4 = (_BYTE *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 17) = v4;
  v5 = (unsigned __int8 *)*((_QWORD *)this + 14);
  for ( i = (unsigned __int8 *)*((_QWORD *)this + 13); i != v5; ++i )
  {
    if ( *((_DWORD *)this + 24) == -1 )
      v7 = -1;
    else
      v7 = *((_DWORD *)this + 24) * (unsigned int)*i / 0x64;
    v9 = v7;
    if ( v4 == *((_BYTE **)this + 18) )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64>((const void **)this + 16, v4, &v9);
    }
    else
    {
      *(_QWORD *)v4 = v7;
      *((_QWORD *)this + 17) += 8LL;
    }
    v4 = (_BYTE *)*((_QWORD *)this + 17);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
}
