/*
 * XREFs of DelegateChainingResetAndCoalescePointerMessage
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DelegateChainingResetAndCoalescePointerMessage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  int v5; // ebx
  __int64 v7; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+28h] [rbp-10h]

  v4 = -__CFSHR__(*(_DWORD *)(a3 + 100), 6);
  v5 = -__CFSHR__(*(_DWORD *)(a3 + 100), 7);
  if ( *(_DWORD *)(a3 + 24) == 595 )
  {
    return 0LL;
  }
  v7 = SGDGetUserSessionState(a1, a2, a3);
  LODWORD(v9) = *(_DWORD *)(a3 + 24);
  LODWORD(v8) = v5;
  return CTouchProcessor::DelegateChainingResetAndCoalescePointerMessage(
           *(_QWORD *)(v7 + 3432),
           *(_QWORD *)(a3 + 40),
           0LL,
           v4,
           v8,
           v9);
}
