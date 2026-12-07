/*
 * XREFs of DxgkDestroyCsrssProcess
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??_GSESSION_ADAPTER@@QEAAPEAXI@Z
 *     ?Cleanup@SESSION_ADAPTER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?RemoveAllSourceViewFromSession@DXGSESSIONDATA@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void DxgkDestroyCsrssProcess()
{
  __int64 v0; // rcx
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rbx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  SESSION_ADAPTER *v6; // rbp
  _QWORD *v7; // r14
  __int64 v8; // rcx
  _QWORD *v9; // rax

  SessionDataForSpecifiedSession = (struct DXGSESSIONDATA *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !SessionDataForSpecifiedSession
    || (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v0),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                            SessionDataForSpecifiedSession,
                                            CurrentProcessSessionId)) == 0LL) )
  {
    WdLogSingleEntry1(1LL, 625LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSessionData != NULL", 625LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)SessionDataForSpecifiedSession + 2331) != PsGetCurrentProcess(v4, v3) )
  {
    WdLogSingleEntry1(1LL, 626LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSessionData->GetEProcessCSRSS() == PsGetCurrentProcess()",
      626LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGSESSIONDATA::RemoveAllSourceViewFromSession(SessionDataForSpecifiedSession);
  v5 = (_QWORD *)*((_QWORD *)SessionDataForSpecifiedSession + 2322);
  while ( v5 != (_QWORD *)((char *)SessionDataForSpecifiedSession + 18576) )
  {
    v6 = (SESSION_ADAPTER *)(v5 - 4);
    v7 = v5;
    v5 = (_QWORD *)*v5;
    SESSION_ADAPTER::Cleanup(v6);
    v8 = *v7;
    v9 = (_QWORD *)v7[1];
    if ( *(_QWORD **)(*v7 + 8LL) != v7 || (_QWORD *)*v9 != v7 )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    if ( v6 )
    {
      SESSION_ADAPTER::`scalar deleting destructor'(v6);
    }
  }
  *((_QWORD *)SessionDataForSpecifiedSession + 2332) = 0LL;
}
