/*
 * XREFs of ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 *     _SetThreadQueueMergeSetting
 *     IsShellFrameHangResilient
 *     NtUserDelegateInput
 *     NtUserShellHandwritingDelegateInput
 *     PackAffectedThreadsFromThreadCleanup
 *     PostInputMessage
 *     xxxRealInternalGetMessage
 *     xxxSetThreadDesktop
 * Callees:
 *     <none>
 */

bool __fastcall tagQ::AreMultipleThreadsAttached(tagQ *this)
{
  __int64 v1; // rdx
  int v2; // eax
  __int64 v3; // rcx

  v1 = *((_QWORD *)this + 60);
  v2 = 0;
  if ( v1 )
  {
    v2 = 1;
    if ( *(_QWORD *)(v1 + 1536) )
    {
      return 1;
    }
  }
  v3 = *((_QWORD *)this + 61);
  if ( !v3 )
  {
    return 0;
  }
  return (unsigned int)(v2 + 1) > 1 || *(_QWORD *)(v3 + 1544) != 0LL;
}
