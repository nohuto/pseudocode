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
  if ( qword_18098CBA8 )
  {
    return qword_18098CBA8(&unk_18098CB68);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
