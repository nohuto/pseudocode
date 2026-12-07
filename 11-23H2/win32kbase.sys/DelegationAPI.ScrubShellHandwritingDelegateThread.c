/*
 * XREFs of ?ScrubShellHandwritingDelegateThread@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     CleanupShellHandwritingInputDelegation
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

void __fastcall DelegationAPI::ScrubShellHandwritingDelegateThread(DelegationAPI *this, struct tagTHREADINFO *a2)
{
  __int64 i; // rdx

  for ( i = *(_QWORD *)(*((_QWORD *)this + 54) + 328LL); i; i = *(_QWORD *)(i + 672) )
  {
    if ( *(DelegationAPI **)(i + 1344) == this )
    {
      *(_QWORD *)(i + 1344) = 0LL;
      *(_DWORD *)(i + 1336) = 0;
    }
  }
}
