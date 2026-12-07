/*
 * XREFs of InbvNotifyDisplayOwnershipLost
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*InbvNotifyDisplayOwnershipLost())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_140C6AC18;
  if ( qword_140C6AC18 )
  {
    result = *(__int64 (**)(void))qword_140C6AC18;
    if ( *(_QWORD *)qword_140C6AC18 )
    {
      return (__int64 (*)(void))result();
    }
  }
  return result;
}
