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
  if ( qword_180825430 )
  {
    return qword_180825430(&unk_1808253F0);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
