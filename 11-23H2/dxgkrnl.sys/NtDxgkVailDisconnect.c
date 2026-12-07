/*
 * XREFs of NtDxgkVailDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DestroyVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?DisableVmBusChannel@DXGVAILOBJECT@@QEAAXXZ
 *     ?FlipManagerDwmReleaseFlipManagerObject@@YAXPEAUFlipManagerObject@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?ReferenceVailObject@DXGPROCESS@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?VailGuestDisconnect@DXGSESSIONDATA@@QEAAJXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkVailDisconnect(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v7; // rdi
  struct DXGVAILOBJECT *v8; // rbx
  __int64 v9; // rcx
  DXGSESSIONMGR *v10; // rbx
  unsigned int v11; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  DXGSESSIONDATA *v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct DXGPROCESS *v21; // r15
  int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  PVOID Object; // [rsp+58h] [rbp-39h] BYREF
  char v30; // [rsp+60h] [rbp-31h]
  int v31; // [rsp+68h] [rbp-29h] BYREF
  __int64 v32; // [rsp+70h] [rbp-21h]
  char v33; // [rsp+78h] [rbp-19h]
  _BYTE v34[16]; // [rsp+80h] [rbp-11h] BYREF
  _KAPC_STATE ApcState; // [rsp+90h] [rbp-1h] BYREF
  char v36; // [rsp+C0h] [rbp+2Fh]

  v31 = -1;
  v32 = 0LL;
  v3 = 1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v33 = 1;
    v31 = 2217;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2217);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v31, 2217);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v34, (struct DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v34);
    if ( *((_QWORD *)Current + 74) )
    {
      v8 = DXGPROCESS::ReferenceVailObject((struct _KTHREAD **)Current);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v34);
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v8 + 11);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&Object, (struct DXGVAILOBJECT *)((char *)v8 + 40), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&Object);
      DXGVAILOBJECT::DisableVmBusChannel((struct _KTHREAD **)v8);
      LODWORD(v7) = DXGVAILOBJECT::DestroyVmBusHostSubscribers(v8);
      if ( v30 )
      {
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&Object);
      }
      FlipManagerDwmReleaseFlipManagerObject(v8);
    }
    else if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 120) && (*((_DWORD *)Current + 106) & 4) != 0 )
    {
      Object = 0LL;
      v10 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
      if ( v10
        && (v11 = PsGetCurrentProcessSessionId(v9),
            SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v10, v11),
            (v13 = SessionDataForSpecifiedSession) != 0LL) )
      {
        v14 = DXGSESSIONDATA::ReferenceDwmProcess(SessionDataForSpecifiedSession, (struct _EPROCESS **)&Object);
        v7 = v14;
        if ( v14 >= 0 )
        {
          v36 = 0;
          CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
          v21 = DXGPROCESS::GetCurrent(v20, v19);
          if ( *((_BYTE *)v21 + 600) )
          {
            v22 = DXGSESSIONDATA::VailGuestDisconnect(v13);
            LODWORD(v7) = v22;
            if ( v22 >= 0 )
            {
              v3 = 0;
            }
            else
            {
              WdLogSingleEntry1(3LL, v22);
            }
            *((_BYTE *)v21 + 600) = v3;
          }
          else
          {
            LODWORD(v7) = -2147483611;
            WdLogSingleEntry1(3LL, -2147483611LL);
          }
          if ( v36 )
          {
            KeUnstackDetachProcess(&ApcState);
          }
        }
        else
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v15);
          WdLogSingleEntry2(2LL, CurrentProcessSessionId, v7);
          v18 = PsGetCurrentProcessSessionId(v17);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
            v18,
            v7,
            0LL,
            0LL,
            0LL);
        }
        if ( Object )
        {
          ObfDereferenceObject(Object);
        }
      }
      else
      {
        v23 = PsGetCurrentProcessSessionId(v9);
        WdLogSingleEntry2(2LL, v23, -1073741790LL);
        v25 = PsGetCurrentProcessSessionId(v24);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v25,
          -1073741790LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v7) = -1073741790;
      }
    }
    else
    {
      LODWORD(v7) = -1073741790;
      WdLogSingleEntry1(3LL, -1073741790LL);
    }
    KeLeaveCriticalRegion();
    if ( v34[8] )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v34);
    }
  }
  else
  {
    LODWORD(v7) = -1073741811;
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
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 )
  {
    LOBYTE(v26) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v31);
    }
  }
  return (unsigned int)v7;
}
