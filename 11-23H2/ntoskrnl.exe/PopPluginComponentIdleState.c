/*
 * XREFs of PopPluginComponentIdleState
 * Callers:
 *     PoFxCompleteIdleState
 *     PopFxProcessWork
 * Callees:
 *     memset
 *     PopFxBugCheck
 *     PopPepNotifyIdleState
 */

char __fastcall PopPluginComponentIdleState(__int64 a1, unsigned int a2, __int64 a3, void *a4)
{
  char result; // al

  if ( a4 )
  {
    memset(a4, 0, 0x40uLL);
  }
  result = PopPepNotifyIdleState(*(_QWORD *)(a1 + 56), a2, a3, (__int64)a4);
  if ( result )
  {
    if ( !a4 )
    {
      PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
