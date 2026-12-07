/*
 * XREFs of WfpAlepPolicyUpdateWorkQueueRoutine
 * Callers:
 *     WfpAlepSecureSocketDelete
 *     WfpAleSecureSocketAdd
 * Callees:
 *     WfpAlepSecureSocketAddAsync
 *     WfpAlepSecureSocketDeleteAsync
 */

void __fastcall WfpAlepPolicyUpdateWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rcx
  volatile signed __int32 *v3; // rcx

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (volatile signed __int32 *)(v2 - 1);
    if ( *v3 == 1 )
    {
      WfpAlepSecureSocketAddAsync(v3);
    }
    else
    {
      WfpAlepSecureSocketDeleteAsync(v3);
    }
  }
  while ( a1 );
}
