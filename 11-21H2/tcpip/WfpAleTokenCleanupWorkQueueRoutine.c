/*
 * XREFs of WfpAleTokenCleanupWorkQueueRoutine @ 0x1C008F3D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C008C280 (WfpAleFreeTokenInformation.c)
 *     WfpAleReleaseTokenInformation @ 0x1C00C8118 (WfpAleReleaseTokenInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleTokenCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  void *v3; // rcx
  __int64 v4; // rcx
  PSLIST_ENTRY result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (void *)*(v2 - 5);
    if ( v3 )
      ObCloseHandle(v3, 0);
    v4 = v2[7];
    if ( v4 )
      WfpAleReleaseTokenInformation(v4);
    result = WfpAleFreeTokenInformation((__int64)(v2 - 13));
  }
  while ( a1 );
  return result;
}
