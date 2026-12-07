/*
 * XREFs of ??1CTraceCollector@@UEAA@XZ
 * Callers:
 *     ??_GCTraceCollector@@UEAAPEAXI@Z
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ??1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     WaitForAndDeleteWait
 */

void __fastcall CTraceCollector::~CTraceCollector(CTraceCollector *this)
{
  PTP_WAIT *v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  bool v5; // zf

  *(_QWORD *)this = &CTraceCollector::`vftable';
  v2 = (PTP_WAIT *)((char *)this + 96);
  if ( *v2 )
  {
    WaitForAndDeleteWait(v2);
  }
  Microsoft::Diagnostics::UtcApiWrapper::~UtcApiWrapper((CTraceCollector *)((char *)this + 104));
  v3 = (char *)*((_QWORD *)this + 11);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v3);
  }
  v4 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v4 )
  {
    operator delete(v4);
  }
  v5 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v5 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  }
}
