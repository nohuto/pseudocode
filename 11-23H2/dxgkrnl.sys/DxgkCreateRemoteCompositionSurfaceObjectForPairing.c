/*
 * XREFs of ?DxgkCreateRemoteCompositionSurfaceObjectForPairing@@YAJPEAVCompositionSurfaceObject@@PEAPEAUIPairedSurfaceObject@@PEAPEAX@Z
 * Callers:
 *     NtDxgkVailPromoteCompositionSurface
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?Initialize@DXGCOMPOSITIONSURFACEPROXY@@QEAAJXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGCOMPOSITIONSURFACEPROXY@@QEAAJXZ
 *     ?VailSendCreateCompositionSurface@DXGSESSIONDATA@@QEAAJPEAIPEAPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCreateRemoteCompositionSurfaceObjectForPairing(
        struct CompositionSurfaceObject *a1,
        struct IPairedSurfaceObject **a2,
        void **a3)
{
  void *v6; // r14
  __int64 v7; // rdx
  _DWORD *v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edi
  DXGCOMPOSITIONSURFACEPROXY *v13; // rsi
  struct DXGPROCESS *Current; // rbp
  __int64 v16; // rcx
  DXGSESSIONMGR *v17; // rdi
  unsigned int v18; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  int v20; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v22; // rcx
  unsigned int v23; // eax
  void *v24; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v25[24]; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v26; // [rsp+B8h] [rbp+20h] BYREF

  v26 = 0;
  v24 = 0LL;
  v6 = 0LL;
  v8 = operator new[](0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v8 )
  {
    v12 = -1073741801;
    WdLogSingleEntry1(3LL, -1073741801LL);
    *a3 = 0LL;
    return v12;
  }
  v8[2] = 1;
  *(_QWORD *)v8 = &DXGCOMPOSITIONSURFACEPROXY::`vftable';
  *((_WORD *)v8 + 6) = 0;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)v8 + 3) = 0LL;
  *((_QWORD *)v8 + 4) = 0LL;
  *((_WORD *)v8 + 20) = 0;
  *((_QWORD *)v8 + 6) = 0LL;
  v8[14] = 0;
  v9 = DXGCOMPOSITIONSURFACEPROXY::Initialize((DXGCOMPOSITIONSURFACEPROXY *)v8, v7);
  v12 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(3LL, v9);
    *a3 = 0LL;
    v13 = (DXGCOMPOSITIONSURFACEPROXY *)v8;
LABEL_21:
    DXGCOMPOSITIONSURFACEPROXY::Release(v13);
    return v12;
  }
  Current = DXGPROCESS::GetCurrent(v11, v10);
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
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v25, (struct DXGPROCESS *)((char *)Current + 104), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
  v13 = (DXGCOMPOSITIONSURFACEPROXY *)v8;
  if ( *((_DWORD *)Current + 126) && (*((_DWORD *)Current + 106) & 4) != 0 )
  {
    if ( *((_BYTE *)Current + 600) )
    {
      v17 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
      if ( v17
        && (v18 = PsGetCurrentProcessSessionId(v16),
            (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v17, v18)) != 0LL) )
      {
        v20 = DXGSESSIONDATA::VailSendCreateCompositionSurface(SessionDataForSpecifiedSession, &v26, &v24);
        v12 = v20;
        if ( v20 < 0 )
        {
          WdLogSingleEntry1(3LL, v20);
        }
        v6 = v24;
      }
      else
      {
        v12 = -1073741811;
        CurrentProcessSessionId = PsGetCurrentProcessSessionId(v16);
        WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
        v23 = PsGetCurrentProcessSessionId(v22);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v23,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        v13 = (DXGCOMPOSITIONSURFACEPROXY *)v8;
      }
    }
    else
    {
      v12 = -2147483611;
      WdLogSingleEntry1(3LL, -2147483611LL);
    }
  }
  KeLeaveCriticalRegion();
  if ( v25[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v25);
  }
  if ( (v12 & 0x80000000) != 0 )
  {
    *a3 = 0LL;
    goto LABEL_21;
  }
  *((_DWORD *)v13 + 5) = v26;
  *((_QWORD *)v13 + 4) = v6;
  *((_QWORD *)v13 + 3) = a1;
  *a2 = v13;
  *a3 = v6;
  return v12;
}
