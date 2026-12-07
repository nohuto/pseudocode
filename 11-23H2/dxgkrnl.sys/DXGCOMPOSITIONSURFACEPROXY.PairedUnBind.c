/*
 * XREFs of ?PairedUnBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?VailSendUnbindCompositionSurface@DXGSESSIONDATA@@QEAAJIH@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::PairedUnBind(DXGCOMPOSITIONSURFACEPROXY *this, __int64 a2)
{
  __int64 v2; // r14
  int v3; // edi
  struct DXGPROCESS *Current; // rsi
  __int64 v7; // rcx
  DXGSESSIONMGR *v8; // rsi
  unsigned int v9; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // r15
  __int64 v11; // rcx
  _QWORD *v12; // rax
  int v13; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v15; // rcx
  unsigned int v16; // eax
  _BYTE v17[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = (unsigned __int8)a2;
  v3 = 0;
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
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGPROCESS *)((char *)Current + 104), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
  if ( *((_DWORD *)Current + 126) && (*((_DWORD *)Current + 106) & 4) != 0 )
  {
    if ( !*((_BYTE *)Current + 600) )
    {
      v3 = -2147483611;
      WdLogSingleEntry1(3LL, -2147483611LL);
LABEL_18:
      KeLeaveCriticalRegion();
LABEL_20:
      WdLogSingleEntry2(3LL, v3, (__int64)this);
      goto LABEL_21;
    }
    v8 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( !v8
      || (v9 = PsGetCurrentProcessSessionId(v7),
          (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v8, v9)) == 0LL) )
    {
      v3 = -1073741811;
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v7);
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      v16 = PsGetCurrentProcessSessionId(v15);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
        v16,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_18;
    }
    v11 = *((unsigned int *)this + 5);
    if ( !(_DWORD)v11 || !*((_BYTE *)this + 41) )
    {
      WdLogSingleEntry4(
        3LL,
        *((unsigned int *)this + 5),
        (__int64)this,
        *((unsigned __int8 *)this + 40),
        *((unsigned __int8 *)this + 41));
      goto LABEL_16;
    }
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v11);
    v12[3] = *((unsigned int *)this + 5);
    v12[4] = this;
    v12[5] = v2;
    v13 = DXGSESSIONDATA::VailSendUnbindCompositionSurface(
            SessionDataForSpecifiedSession,
            *((_DWORD *)this + 5),
            (unsigned int)v2);
    v3 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry4(3LL, *((unsigned int *)this + 5), (__int64)this, v2, v13);
      goto LABEL_18;
    }
    if ( !(_BYTE)v2 )
    {
      *((_BYTE *)this + 41) = 0;
LABEL_16:
      KeLeaveCriticalRegion();
      goto LABEL_21;
    }
  }
  KeLeaveCriticalRegion();
  if ( v3 < 0 )
  {
    goto LABEL_20;
  }
LABEL_21:
  if ( v17[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v17);
  }
  return (unsigned int)v3;
}
