/*
 * XREFs of ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180254DD0
 * Callers:
 *     ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1801F6230 (-GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801692FC (-GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTraceInfo@Dia.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo(__int64 a1, __int64 a2)
{
  const char *v4; // r9
  __int64 result; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v8; // [rsp+40h] [rbp+8h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v6,
    *(struct _Mtx_internal_imp_t **)(a1 + 8));
  try
  {
    Microsoft::Diagnostics::TraceSlot::GetActiveTraceInfo(*(_QWORD *)a1, (_OWORD *)a2);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
    result = a2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x12E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v4);
    v8 = (char *)operator new(0x48uLL);
    *(_OWORD *)v8 = 0LL;
    *((_DWORD *)v8 + 2) = 1;
    *((_DWORD *)v8 + 3) = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj2<Microsoft::Diagnostics::CacheTraceInfo const>::`vftable';
    *((_WORD *)v8 + 8) = 0;
    v8[18] = 0;
    *((_WORD *)v8 + 10) = 0;
    v8[22] = 0;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_WORD *)v8 + 16) = 0;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *(GUID *)(v8 + 56) = GUID_NULL;
    *(_QWORD *)a2 = v8 + 16;
    *(_QWORD *)(a2 + 8) = v8;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
    return a2;
  }
  return result;
}
