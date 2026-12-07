/*
 * XREFs of DelegateCoalescePointerMessage
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     DelegateReleasePointerMessage
 * Callees:
 *     DelQEntry
 */

__int64 __fastcall DelegateCoalescePointerMessage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebp
  unsigned int v6; // ebx
  int v7; // esi
  __int64 v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v6 = -__CFSHR__(*(_DWORD *)(a3 + 100), 6);
  v7 = -__CFSHR__(*(_DWORD *)(a3 + 100), 7);
  if ( __CFSHR__(*(_DWORD *)(a3 + 100), 7) )
  {
    if ( !__CFSHR__(*(_DWORD *)(a3 + 100), 6) )
    {
      goto LABEL_6;
    }
  }
  else if ( __CFSHR__(*(_DWORD *)(a3 + 100), 6) )
  {
    goto LABEL_6;
  }
  if ( !(_DWORD)a2 )
  {
    return 0LL;
  }
LABEL_6:
  if ( *(_DWORD *)(a3 + 24) == 595 )
  {
    return 0LL;
  }
  v9 = SGDGetUserSessionState(a1, a2, a3);
  LODWORD(v14) = *(_DWORD *)(a3 + 24);
  LODWORD(v13) = v7;
  v10 = CTouchProcessor::DelegateCoalescePointerMessage(*(_QWORD *)(v9 + 3432), *(_QWORD *)(a3 + 40), v4, v6, v13, v14);
  v11 = v10;
  if ( v4 && v10 )
  {
    v12 = *(_QWORD *)(a1 + 440);
    if ( *(_QWORD *)(v12 + 88) == a3 )
    {
      *(_QWORD *)(v12 + 88) = 0LL;
    }
    DelQEntry(*(_QWORD *)(a1 + 440) + 24LL, a3, 1);
  }
  return v11;
}
