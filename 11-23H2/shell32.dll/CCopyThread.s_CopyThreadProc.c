/*
 * XREFs of ?s_CopyThreadProc@CCopyThread@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ
 */

// attributes: thunk
__int64 __fastcall CCopyThread::s_CopyThreadProc(CCopyThread *lpThreadParameter, volatile int *a2, __int64 a3)
{
  return CCopyThread::_CopyThreadProc(lpThreadParameter, a2, a3);
}
