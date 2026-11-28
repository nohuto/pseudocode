/*
 * XREFs of WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0168040
 * Callers:
 *     WfpAlepSecureSocketDelete @ 0x1C00BEE80 (WfpAlepSecureSocketDelete.c)
 *     WfpAleSecureSocketAdd @ 0x1C0167BC0 (WfpAleSecureSocketAdd.c)
 * Callees:
 *     WfpAlepSecureSocketAddAsync @ 0x1C01683D8 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C016878C (WfpAlepSecureSocketDeleteAsync.c)
 */

__int64 __fastcall WfpAlepPolicyUpdateWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _DWORD *v3; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 1;
    if ( *v3 == 1 )
      result = WfpAlepSecureSocketAddAsync(v3);
    else
      result = WfpAlepSecureSocketDeleteAsync(v3);
  }
  while ( a1 );
  return result;
}
