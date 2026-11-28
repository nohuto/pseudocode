/*
 * XREFs of WfpAleTokenCleanupWorkQueueRoutine @ 0x1C01717D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C0027C6C (WfpAleFreeTokenInformation.c)
 *     WfpAleDecrementWaitRef @ 0x1C004FADC (WfpAleDecrementWaitRef.c)
 */

void __fastcall WfpAleTokenCleanupWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rdi
  void *v4; // rcx
  __int64 v5; // rcx

  do
  {
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = (void *)*(v3 - 8);
    if ( v4 )
      ObCloseHandle(v4, 0);
    v5 = v3[7];
    if ( v5 )
      WfpAleDecrementWaitRef(v5 + 32);
    WfpAleFreeTokenInformation((__int64)(v3 - 16), a2);
  }
  while ( a1 );
}
