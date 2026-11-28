/*
 * XREFs of WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0168CB0
 * Callers:
 *     WfpAlepSecureSocketDelete @ 0x1C00BF7B0 (WfpAlepSecureSocketDelete.c)
 *     WfpAleSecureSocketAdd @ 0x1C0168830 (WfpAleSecureSocketAdd.c)
 * Callees:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0169048 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C01693FC (WfpAlepSecureSocketDeleteAsync.c)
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
