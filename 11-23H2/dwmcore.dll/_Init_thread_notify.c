/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_footer
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

int Init_thread_notify()
{
  if ( qword_1803E56C8 )
  {
    return qword_1803E56C8(&unk_1803E5688);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
