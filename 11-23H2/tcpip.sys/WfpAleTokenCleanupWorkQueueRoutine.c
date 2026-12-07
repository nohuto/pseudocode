/*
 * XREFs of WfpAleTokenCleanupWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpAleFreeTokenInformation
 */

void __fastcall WfpAleTokenCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  void *v3; // rcx
  __int64 v4; // rcx

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (void *)*(v2 - 8);
    if ( v3 )
    {
      ObCloseHandle(v3, 0);
    }
    v4 = v2[7];
    if ( v4 )
    {
      WfpAleDecrementWaitRef(v4 + 32);
    }
    WfpAleFreeTokenInformation((__int64)(v2 - 16));
  }
  while ( a1 );
}
