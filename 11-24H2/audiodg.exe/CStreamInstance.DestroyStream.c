/*
 * XREFs of ?DestroyStream@CStreamInstance@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?GetHistoryBufferManager@@YAJPEAPEAVCAudioHistoryBufferManager@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Remove@CAudioHistoryBufferManager@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStreamInstance::DestroyStream(CStreamInstance *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v4; // rax
  CAudioHistoryBufferManager *v5; // [rsp+20h] [rbp-118h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-108h] BYREF

  v2 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v2, "SrvStreamInstance_DestroyStream", 0LL);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  if ( (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 120LL))((char *)this - 8) )
  {
    v5 = 0LL;
    if ( (int)GetHistoryBufferManager(&v5) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 120LL))((char *)this - 8);
      CAudioHistoryBufferManager::Remove((_RTL_CRITICAL_SECTION *)v5, v4);
    }
  }
  PublishDeviceGraphWnfState();
  if ( this != (CStreamInstance *)-216LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  }
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return 0LL;
}
