/*
 * XREFs of DxgkGetUseHWGPUInRemoteSession
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 */

char DxgkGetUseHWGPUInRemoteSession()
{
  __int64 v0; // rcx
  DXGSESSIONMGR *v1; // rbx
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax

  v1 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v1
    && (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v0),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v1, CurrentProcessSessionId)) != 0LL) )
  {
    return *((_BYTE *)SessionDataForSpecifiedSession + 18505);
  }
  else
  {
    return 0;
  }
}
