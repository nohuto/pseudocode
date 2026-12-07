/*
 * XREFs of PackAffectedThreadsFromThreadCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 */

void __fastcall PackAffectedThreadsFromThreadCleanup(tagQ **a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rax
  _QWORD *i; // rdx

  v4 = (_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 16888);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( a1 == (tagQ **)i[2] )
    {
      if ( i )
      {
        i[2] = 0LL;
      }
      break;
    }
  }
  if ( tagQ::AreMultipleThreadsAttached(a1[55]) )
  {
    PackAffectedThreadList((const struct tagTHREADINFO *)a1, 0LL);
  }
}
