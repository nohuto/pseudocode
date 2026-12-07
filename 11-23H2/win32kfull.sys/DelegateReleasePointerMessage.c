/*
 * XREFs of DelegateReleasePointerMessage
 * Callers:
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callees:
 *     DelegateCoalescePointerMessage
 */

__int64 __fastcall DelegateReleasePointerMessage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  if ( *(_DWORD *)(a2 + 24) == 583 )
  {
    v5 = SGDGetUserSessionState(a1, a2, a3);
    CTouchProcessor::DelegateImplictCaptureAndReleaseIfNeeded(*(_QWORD *)(v5 + 3432), *(_QWORD *)(a2 + 40));
  }
  return DelegateCoalescePointerMessage(a1, 1LL, a2);
}
