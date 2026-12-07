/*
 * XREFs of DxgkIncreaseSessionAdapterUniqueness
 * Callers:
 *     ?IncreaseAdapterUniquenessCallback@@YAEPEAXW4_SESSION_CALLBACK_REASON@@K@Z
 *     DxgkSessionConnected
 *     DxgkSessionDisconnected
 *     DxgkSessionReconnected
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 DxgkIncreaseSessionAdapterUniqueness()
{
  __int64 v0; // rcx
  DXGSESSIONMGR *v1; // rbx
  unsigned int v2; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  volatile signed __int32 *v4; // rax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v7; // rcx
  unsigned int v8; // eax

  v1 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v1
    && (v2 = PsGetCurrentProcessSessionId(v0),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v1, v2)) != 0LL) )
  {
    v4 = (volatile signed __int32 *)*((_QWORD *)SessionDataForSpecifiedSession + 2316);
    if ( v4 )
    {
      _InterlockedIncrement(v4);
    }
    return 0LL;
  }
  else
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v0);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    v8 = PsGetCurrentProcessSessionId(v7);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v8,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
