/*
 * XREFs of IsAdaptiveQueueDetachExempted
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     EditionMouseMoveShellResilience
 *     IsShellFrameHangResilient
 *     PostInputMessage
 *     xxxRealInternalGetMessage
 * Callees:
 *     IsDebuggerAttached
 *     IsIAMThread
 */

__int64 __fastcall IsAdaptiveQueueDetachExempted(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 1440);
  v2 = 0;
  if ( !v1 )
  {
    return 1LL;
  }
  v4 = *(_QWORD *)(v1 + 112);
  if ( v4 )
  {
    LOBYTE(v5) = IsIAMThread(*(_QWORD *)(v4 + 16));
    if ( v5 )
    {
      return 1LL;
    }
  }
  if ( (unsigned int)IsDebuggerAttached(*(_QWORD *)(a1 + 432)) )
  {
    return 1LL;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 1440) + 112LL);
  if ( !v6 )
  {
    return 0LL;
  }
  LOBYTE(v2) = (unsigned int)IsDebuggerAttached(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 432LL)) != 0;
  return v2;
}
