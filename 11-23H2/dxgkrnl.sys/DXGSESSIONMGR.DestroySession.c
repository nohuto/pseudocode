/*
 * XREFs of ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 * Callers:
 *     DxgkNotifySessionStateChange
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??_GDXGSESSIONDATA@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::DestroySession(DXGSESSIONMGR *this)
{
  unsigned int CurrentProcessSessionId; // eax
  __int64 v3; // rsi
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  struct DXGSESSIONDATA *v5; // rdi
  struct DXGGLOBAL *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  DXGSESSIONDATA *v11; // rcx
  struct DXGGLOBAL *Global; // rax
  _BYTE v13[16]; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-18h] BYREF

  CurrentProcessSessionId = PsGetCurrentProcessSessionId(this);
  v3 = CurrentProcessSessionId;
  SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(this, CurrentProcessSessionId);
  v5 = SessionDataForSpecifiedSession;
  if ( SessionDataForSpecifiedSession )
  {
    if ( SessionDataForSpecifiedSession == *((struct DXGSESSIONDATA **)this + 17) )
    {
      WdLogSingleEntry1(1LL, 5199LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pConsoleSessionData != pSessionData",
        5199LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v5 == *((struct DXGSESSIONDATA **)this + 17) )
      {
        Global = DXGGLOBAL::GetGlobal();
        DXGSESSIONMGR::SetConsoleSession(*((CTTMDEVICE ***)Global + 118), 0);
      }
    }
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  v6 = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::IterateAdaptersWithCallback(
    (__int64)v6,
    (__int64 (__fastcall *)(_QWORD *, __int64))DXGPRESENTHISTORYTOKENQUEUE::CleanupPresentHistoryTokenQueueAdapter,
    0LL,
    2);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (DXGSESSIONMGR *)((char *)this + 88), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
  v7 = *((unsigned int *)this + 20);
  if ( (unsigned int)v3 >= (unsigned int)v7 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v3);
  }
  WdLogSingleEntry3(4LL, v3, v8, v7);
  if ( (unsigned int)v3 < *((_DWORD *)this + 20) )
  {
    v11 = *(DXGSESSIONDATA **)(*((_QWORD *)this + 6) + 8 * v3);
    if ( v11 )
    {
      DXGSESSIONDATA::`scalar deleting destructor'(v11, v9, v10);
      *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v3) = 0LL;
    }
  }
  if ( v13[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v13);
  }
  if ( v14[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v14);
  }
}
