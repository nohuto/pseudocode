/*
 * XREFs of ??1CSerialWorkQueue@@QEAA@XZ
 * Callers:
 *     ??1CAudioSrv@@UEAA@XZ
 *     ??1CPowerReferenceManager@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CSerialWorkQueue::~CSerialWorkQueue(CSerialWorkQueue *this)
{
  _TP_CLEANUP_GROUP *v2; // rcx

  v2 = (_TP_CLEANUP_GROUP *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    CloseThreadpoolCleanupGroupMembers(v2, 1, 0LL);
    CloseThreadpoolCleanupGroup(*((PTP_CLEANUP_GROUP *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    CloseThreadpool(*(PTP_POOL *)this);
    *(_QWORD *)this = 0LL;
  }
  _Mtx_destroy_in_situ((CSerialWorkQueue *)((char *)this + 88));
}
