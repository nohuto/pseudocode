/*
 * XREFs of _Init_thread_notify @ 0x18017D910
 * Callers:
 *     _Init_thread_abort @ 0x18017D800 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18017D838 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180403230 )
    return qword_180403230(&unk_1804031F0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
