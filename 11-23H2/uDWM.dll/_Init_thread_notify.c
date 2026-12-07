/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_abort
 *     _Init_thread_footer
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

int Init_thread_notify()
{
  if ( qword_1801481E8 )
  {
    return qword_1801481E8(&unk_1801481A8);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
