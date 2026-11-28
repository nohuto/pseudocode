/*
 * XREFs of ??1CTraceCollector@@UEAA@XZ @ 0x14002AB84
 * Callers:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002B408 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x140098BB0 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x14002B358 (--1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x140042760 (--3@YAXPEAX@Z.c)
 *     WaitForAndDeleteWait @ 0x1400AB618 (WaitForAndDeleteWait.c)
 */

void __fastcall CTraceCollector::~CTraceCollector(CTraceCollector *this)
{
  char *v2; // rcx
  void *v3; // rcx
  bool v4; // zf

  *(_QWORD *)this = &CTraceCollector::`vftable';
  if ( *((_QWORD *)this + 12) )
    WaitForAndDeleteWait();
  Microsoft::Diagnostics::UtcApiWrapper::~UtcApiWrapper((CTraceCollector *)((char *)this + 104));
  v2 = (char *)*((_QWORD *)this + 11);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  v3 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v3 )
    operator delete(v3);
  v4 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v4 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
