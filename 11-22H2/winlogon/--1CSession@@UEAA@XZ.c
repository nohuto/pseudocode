/*
 * XREFs of ??1CSession@@UEAA@XZ @ 0x14002AC08
 * Callers:
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14002B780 (--_ECSession@@UEAAPEAXI@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 */

void __fastcall CSession::~CSession(CSession *this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rcx
  _TP_WAIT *v5; // rcx
  _TP_WAIT *v6; // rcx
  void *v7; // rcx
  _TP_WORK *v8; // rcx
  HDESK v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  bool v14; // zf

  v1 = (void *)*((_QWORD *)this + 13);
  *(_QWORD *)this = &CSession::`vftable';
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *((_QWORD *)this + 13) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    TerminateJobObject(v4, 0x45Bu);
    CloseHandle(*((HANDLE *)this + 20));
    *((_QWORD *)this + 20) = 0LL;
  }
  v5 = (_TP_WAIT *)*((_QWORD *)this + 22);
  if ( v5 )
  {
    TpSetWait(v5, 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)this + 22), 1u);
    TpReleaseWait(*((PTP_WAIT *)this + 22));
  }
  v6 = (_TP_WAIT *)*((_QWORD *)this + 23);
  if ( v6 )
  {
    TpSetWait(v6, 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)this + 23), 1u);
    TpReleaseWait(*((PTP_WAIT *)this + 23));
  }
  v7 = (void *)*((_QWORD *)this + 24);
  if ( v7 )
  {
    ResetEvent(v7);
    CloseHandle(*((HANDLE *)this + 24));
  }
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v8 = (_TP_WORK *)*((_QWORD *)this + 26);
  if ( v8 )
  {
    TpWaitForWork(v8, 0);
    TpReleaseWork(*((PTP_WORK *)this + 26));
    *((_QWORD *)this + 26) = 0LL;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v9 = (HDESK)*((_QWORD *)this + 17);
  if ( v9 )
    CloseDesktop(v9);
  v10 = (void *)*((_QWORD *)this + 37);
  if ( v10 )
    CloseHandle(v10);
  v11 = (void *)*((_QWORD *)this + 40);
  if ( v11 )
  {
    ResetEvent(v11);
    CloseHandle(*((HANDLE *)this + 40));
  }
  v12 = (void *)*((_QWORD *)this + 42);
  if ( v12 )
    CloseHandle(v12);
  if ( *((_QWORD *)this + 44) )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  if ( *((_QWORD *)this + 33) )
    UHHeapFree((void **)this + 33);
  v13 = (void *)*((_QWORD *)this + 35);
  if ( v13 )
    CloseHandle(v13);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( *((_QWORD *)this + 45) )
    UHHeapFree((void **)this + 45);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v14 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v14 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
