/*
 * XREFs of sub_140707254
 * Callers:
 *     sub_1407066DC
 *     sub_1407FBE4C
 *     WbFreeWarbirdProcess
 *     WbGetWarbirdThread
 *     WbHeapExecuteCall
 * Callees:
 *     sub_1407FC334
 */

signed __int64 __fastcall sub_140707254(__int64 a1, __int64 a2)
{
  signed __int64 v2; // rbx

  v2 = 0LL;
  if ( a2 )
  {
    v2 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 8));
    if ( !v2 )
    {
      sub_1407FC334(a1, (_QWORD *)a2);
    }
  }
  return v2;
}
