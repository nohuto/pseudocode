/*
 * XREFs of ?Initialize@DXGCOMPOSITIONSURFACEPROXY@@QEAAJXZ
 * Callers:
 *     ?DxgkCreateRemoteCompositionSurfaceObjectForPairing@@YAJPEAVCompositionSurfaceObject@@PEAPEAUIPairedSurfaceObject@@PEAPEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?VailRegisterCompositionSurfaceProxy@DXGSESSIONDATA@@QEAAJPEAVDXGCOMPOSITIONSURFACEPROXY@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::Initialize(DXGCOMPOSITIONSURFACEPROXY *this, __int64 a2)
{
  unsigned int v3; // ebx
  struct DXGPROCESS *Current; // rdi
  __int64 v6; // rcx
  DXGSESSIONMGR *v7; // rbx
  unsigned int v8; // eax
  _EX_RUNDOWN_REF **SessionDataForSpecifiedSession; // rax
  int v10; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v12; // rcx
  unsigned int v13; // eax
  _BYTE v14[24]; // [rsp+50h] [rbp-18h] BYREF

  v3 = 0;
  Current = DXGPROCESS::GetCurrent((__int64)this, a2);
  if ( Current )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
    if ( *((_DWORD *)Current + 126) && (*((_DWORD *)Current + 106) & 4) != 0 )
    {
      if ( *((_BYTE *)Current + 600) )
      {
        v7 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
        if ( v7
          && (v8 = PsGetCurrentProcessSessionId(v6),
              (SessionDataForSpecifiedSession = (_EX_RUNDOWN_REF **)DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                                                      v7,
                                                                      v8)) != 0LL) )
        {
          v10 = DXGSESSIONDATA::VailRegisterCompositionSurfaceProxy(SessionDataForSpecifiedSession, this);
          v3 = v10;
          if ( v10 < 0 )
          {
            WdLogSingleEntry2(3LL, v10, (__int64)this);
          }
        }
        else
        {
          v3 = -1073741811;
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v6);
          WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
          v13 = PsGetCurrentProcessSessionId(v12);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v13,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        v3 = -2147483611;
        WdLogSingleEntry1(3LL, -2147483611LL);
      }
    }
    KeLeaveCriticalRegion();
    if ( v14[8] )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v14);
    }
    return v3;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
