/*
 * XREFs of _Init_thread_notify @ 0x1800EF950
 * Callers:
 *     _Init_thread_abort @ 0x1800EF840 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x1800EF878 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180825478 )
    return qword_180825478(&unk_180825438);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
