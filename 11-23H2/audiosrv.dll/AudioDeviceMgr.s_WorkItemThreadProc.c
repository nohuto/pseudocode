/*
 * XREFs of ?s_WorkItemThreadProc@AudioDeviceMgr@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WorkItemThreadProc@AudioDeviceMgr@@AEAAXXZ
 */

__int64 __fastcall AudioDeviceMgr::s_WorkItemThreadProc(AudioDeviceMgr *lpThreadParameter)
{
  if ( lpThreadParameter )
  {
    AudioDeviceMgr::WorkItemThreadProc(lpThreadParameter);
  }
  return 0LL;
}
