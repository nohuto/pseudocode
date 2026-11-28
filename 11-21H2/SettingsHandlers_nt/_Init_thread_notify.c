/*
 * XREFs of _Init_thread_notify @ 0x180012770
 * Callers:
 *     _Init_thread_abort @ 0x180012660 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180012698 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_18033AA98 )
    return qword_18033AA98(&unk_18033AA58);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
