/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_180069018 )
  {
    return qword_180069018(&unk_180068FD8);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
