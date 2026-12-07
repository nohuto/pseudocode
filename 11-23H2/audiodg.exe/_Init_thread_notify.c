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
  if ( qword_1400D0148 )
  {
    return qword_1400D0148(&unk_1400D0108);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
