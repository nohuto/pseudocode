/*
 * XREFs of ?SendUnPairAndRelease@DXGCOMPOSITIONSURFACEPROXY@@IEAAJXZ
 * Callers:
 *     ?UnPairAndRelease@DXGCOMPOSITIONSURFACEPROXY@@UEAAXXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?VailSendReleaseCompositionSurfaceReference@DXGSESSIONDATA@@QEAAJI@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::SendUnPairAndRelease(DXGCOMPOSITIONSURFACEPROXY *this, __int64 a2)
{
  __int64 v3; // rbx
  struct DXGPROCESS *Current; // rdi
  __int64 v6; // rcx
  DXGSESSIONMGR *v7; // rdi
  unsigned int v8; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 v10; // r8
  unsigned int v11; // edx
  int v12; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v14; // rcx
  unsigned int v15; // eax
  _BYTE v16[16]; // [rsp+50h] [rbp-18h] BYREF

  LODWORD(v3) = 0;
  Current = DXGPROCESS::GetCurrent((__int64)this, a2);
  if ( !Current )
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
  KeEnterCriticalRegion();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct DXGPROCESS *)((char *)Current + 104), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
  if ( *((_DWORD *)Current + 126) && (*((_DWORD *)Current + 106) & 4) != 0 )
  {
    if ( !*((_BYTE *)Current + 600) )
    {
      v3 = -2147483611LL;
LABEL_12:
      WdLogSingleEntry1(3LL, v3);
      goto LABEL_15;
    }
    v7 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( !v7
      || (v8 = PsGetCurrentProcessSessionId(v6),
          (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v7, v8)) == 0LL) )
    {
      LODWORD(v3) = -1073741811;
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v6);
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      v15 = PsGetCurrentProcessSessionId(v14);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
        v15,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_15;
    }
    v11 = *((_DWORD *)this + 5);
    if ( v11 && *((_BYTE *)this + 40) )
    {
      v12 = DXGSESSIONDATA::VailSendReleaseCompositionSurfaceReference(SessionDataForSpecifiedSession, v11, v10);
      v3 = v12;
      if ( v12 >= 0 )
      {
        *((_BYTE *)this + 40) = 0;
        goto LABEL_15;
      }
      goto LABEL_12;
    }
  }
LABEL_15:
  KeLeaveCriticalRegion();
  *((_DWORD *)this + 5) = 0;
  if ( v16[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v16);
  }
  return (unsigned int)v3;
}
