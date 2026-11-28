/*
 * XREFs of _Init_thread_notify @ 0x18010A1C0
 * Callers:
 *     _Init_thread_abort @ 0x18010A0B0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18010A0E8 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180756458 )
    return qword_180756458(&unk_180756418);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
