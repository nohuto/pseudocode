/*
 * XREFs of ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C0028C6C
 * Callers:
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0028E20 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0029B94 (ExpressRootPortEnableInterrupts.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ExpressBridgeProcessAsyncHotPlugEvents(int *a1)
{
  int v1; // edx
  __int64 v2; // rax
  bool v3; // zf
  int *SynchronizeContext; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]

  v1 = *a1;
  v2 = 0LL;
  SynchronizeContext = a1;
  v6 = 0LL;
  if ( v1 == 4 )
  {
    v3 = a1[465] == 3;
    *(_QWORD *)&v6 = *((_QWORD *)a1 + 225);
    *((_QWORD *)&v6 + 1) = a1 + 456;
    v2 = *((_QWORD *)a1 + 239);
    if ( v3 )
      v2 = *(_QWORD *)(v2 + 24);
  }
  else if ( v1 == 6 )
  {
    *(_QWORD *)&v6 = *((_QWORD *)a1 + 225);
    *((_QWORD *)&v6 + 1) = a1 + 456;
    v2 = *((_QWORD *)a1 + 240);
  }
  return KeSynchronizeExecution((PKINTERRUPT)v2, ExpressBridgeSimulateHotPlugInterrupt, &SynchronizeContext);
}
