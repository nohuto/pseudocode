/*
 * XREFs of _Init_thread_notify @ 0x18000FD60
 * Callers:
 *     _Init_thread_abort @ 0x18000FC50 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18000FC88 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180381DC0 )
    return qword_180381DC0(&unk_180381D80);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
