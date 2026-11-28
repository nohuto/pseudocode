/*
 * XREFs of WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C01599D0
 * Callers:
 *     WfpAlepSecureSocketDelete @ 0x1C007E248 (WfpAlepSecureSocketDelete.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 * Callees:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0159D60 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C015A144 (WfpAlepSecureSocketDeleteAsync.c)
 */

__int64 __fastcall WfpAlepPolicyUpdateWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _SLIST_ENTRY *v3; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (_SLIST_ENTRY *)(v2 - 1);
    if ( LODWORD(v3->Next) == 1 )
      result = WfpAlepSecureSocketAddAsync(v3);
    else
      result = WfpAlepSecureSocketDeleteAsync(v3);
  }
  while ( a1 );
  return result;
}
