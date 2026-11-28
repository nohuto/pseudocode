/*
 * XREFs of _Init_thread_notify @ 0x18016BC70
 * Callers:
 *     _Init_thread_abort @ 0x18016BB60 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18016BB98 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180457438 )
    return qword_180457438(&unk_1804573F8);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
