/*
 * XREFs of EditionHandleAndPostKeyEvent
 * Callers:
 *     ApiSetEditionHandleAndPostKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall EditionHandleAndPostKeyEvent(unsigned int a1)
{
  if ( qword_1C028E778 )
  {
    return ((__int64 (__fastcall *)(_QWORD))qword_1C028E778)(a1);
  }
  else
  {
    return 0LL;
  }
}
