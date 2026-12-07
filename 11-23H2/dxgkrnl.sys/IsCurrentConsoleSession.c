/*
 * XREFs of ?IsCurrentConsoleSession@@YAEXZ
 * Callers:
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?IsDiagnosticAllowed@DXGADAPTER@@QEBAEXZ
 *     DxgkEscape
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionMgr@DXGGLOBAL@@QEAAPEAVDXGSESSIONMGR@@XZ
 */

bool IsCurrentConsoleSession(void)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONMGR *SessionMgr; // rbx
  __int64 v2; // rcx

  Global = DXGGLOBAL::GetGlobal();
  SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
  return (unsigned int)PsGetCurrentProcessSessionId(v2) == *((_DWORD *)SessionMgr + 36);
}
