/*
 * XREFs of ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 * Callers:
 *     DxgkNotifySessionStateChange
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSESSIONDATA@@QEAA@K@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IncreaseNumSessions@DXGSESSIONMGR@@AEAAJK@Z
 *     ?InitializeForSession@DXGVALIDATION@@QEAAJPEAVDXGSESSIONDATA@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?StartPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONMGR::CreateSession(DXGSESSIONMGR **this)
{
  __int64 CurrentProcessSessionId; // rsi
  __int64 v3; // rdi
  __int64 v4; // r8
  DXGSESSIONDATA *v5; // rax
  DXGSESSIONDATA *v6; // rcx
  struct DXGGLOBAL *Global; // rax
  int v8; // ebp
  DXGSESSIONMGR *i; // rsi
  __int64 v11; // rax
  _BYTE v12[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-28h] BYREF

  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(this);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (struct DXGFASTMUTEX *const)this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(this + 11), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  if ( (unsigned int)CurrentProcessSessionId < *((_DWORD *)this + 20)
    || (v8 = DXGSESSIONMGR::IncreaseNumSessions((DXGSESSIONMGR *)this, CurrentProcessSessionId), v8 >= 0) )
  {
    if ( (unsigned int)CurrentProcessSessionId >= *((_DWORD *)this + 20) )
    {
      WdLogSingleEntry1(1LL, 5115LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"SessionId < m_SessionDataArraySize",
        5115LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v3 = CurrentProcessSessionId;
    if ( *((_QWORD *)this[6] + CurrentProcessSessionId) )
    {
      WdLogSingleEntry1(1LL, 5116LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pSessionData[SessionId] == NULL",
        5116LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v4 = *((_QWORD *)this[6] + CurrentProcessSessionId);
    if ( v4 )
    {
      WdLogSingleEntry2(3LL, CurrentProcessSessionId, v4);
    }
    else
    {
      v5 = (DXGSESSIONDATA *)operator new[](0x4B20uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( v5 )
      {
        v6 = DXGSESSIONDATA::DXGSESSIONDATA(v5, CurrentProcessSessionId);
      }
      else
      {
        v6 = 0LL;
      }
      *((_QWORD *)this[6] + CurrentProcessSessionId) = v6;
      if ( !*((_QWORD *)this[6] + CurrentProcessSessionId) )
      {
        *((_DWORD *)this + 37) |= 1u;
        WdLogSingleEntry1(6LL, CurrentProcessSessionId);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Unable to allocate dxg session data for session 0x%I64x",
          CurrentProcessSessionId,
          0LL,
          0LL,
          0LL,
          0LL);
        v8 = -1073741801;
        goto LABEL_14;
      }
    }
    Global = DXGGLOBAL::GetGlobal();
    v8 = DXGVALIDATION::InitializeForSession(
           (struct DXGGLOBAL *)((char *)Global + 1684),
           *((struct DXGSESSIONDATA **)this[6] + CurrentProcessSessionId));
    if ( v8 >= 0 )
    {
      for ( i = this[40]; i != (DXGSESSIONMGR *)(this + 40); i = *(DXGSESSIONMGR **)i )
      {
        v11 = *((_QWORD *)i + 4);
        if ( v11 == 0x100000000LL || v11 == v3 )
        {
          DXGSESSIONDATA::StartPnPTransitionOnSession(
            *((DXGSESSIONDATA **)this[6] + v3),
            (DXGSESSIONMGR *)((char *)i - 8));
        }
      }
      WdLogSingleEntry3(4LL, v3, *((_QWORD *)this[6] + v3), *((unsigned int *)this + 20));
    }
  }
LABEL_14:
  if ( v12[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v12);
  }
  if ( v13[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v13);
  }
  return (unsigned int)v8;
}
