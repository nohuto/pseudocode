/*
 * XREFs of _Init_thread_notify @ 0x18016B540
 * Callers:
 *     _Init_thread_abort @ 0x18016B430 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18016B468 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180454438 )
    return qword_180454438(&unk_1804543F8);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
