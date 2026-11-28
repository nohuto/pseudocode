/*
 * XREFs of _Init_thread_notify @ 0x1800EF6B0
 * Callers:
 *     _Init_thread_abort @ 0x1800EF5A0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180825430 )
    return qword_180825430(&unk_1808253F0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
