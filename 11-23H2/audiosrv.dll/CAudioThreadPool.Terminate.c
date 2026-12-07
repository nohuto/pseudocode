/*
 * XREFs of ?Terminate@CAudioThreadPool@@QEAAJXZ
 * Callers:
 *     ?MyServiceTerminate@@YAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CAudioThreadPool::Terminate(CAudioThreadPool *this)
{
  CAudioThreadPool *v1; // rbx
  _TP_CLEANUP_GROUP *v2; // rcx

  v1 = ThreadPool;
  v2 = (_TP_CLEANUP_GROUP *)*((_QWORD *)ThreadPool + 10);
  if ( v2 )
  {
    CloseThreadpoolCleanupGroupMembers(v2, 0, 0LL);
    CloseThreadpoolCleanupGroup(*((PTP_CLEANUP_GROUP *)v1 + 10));
    *((_QWORD *)v1 + 10) = 0LL;
  }
  return 0LL;
}
