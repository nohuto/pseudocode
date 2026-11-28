/*
 * XREFs of _Init_thread_notify @ 0x180061418
 * Callers:
 *     _Init_thread_abort @ 0x180061310 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180061348 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_1804078B0 )
    return qword_1804078B0(&unk_180407870);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
