/*
 * XREFs of NtDxgkVailConnect
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?CreateVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?DestroyVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?EnableVmBusChannel@DXGVAILOBJECT@@QEAAJXZ
 *     ?FlipManagerDwmReleaseFlipManagerObject@@YAXPEAUFlipManagerObject@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?ReferenceVailObject@DXGPROCESS@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?VailGuestConnect@DXGSESSIONDATA@@QEAAJXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkVailConnect(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v7; // rdi
  _EX_RUNDOWN_REF *v8; // rbx
  __int64 v9; // rcx
  int VmBusHostSubscribers; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  DXGSESSIONMGR *v15; // rbx
  unsigned int v16; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  DXGSESSIONDATA *v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct DXGPROCESS *v26; // r15
  int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // eax
  struct DXGGLOBAL *Global; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  PVOID Object; // [rsp+58h] [rbp-39h] BYREF
  char v36; // [rsp+60h] [rbp-31h]
  int v37; // [rsp+68h] [rbp-29h] BYREF
  __int64 v38; // [rsp+70h] [rbp-21h]
  char v39; // [rsp+78h] [rbp-19h]
  _BYTE v40[16]; // [rsp+80h] [rbp-11h] BYREF
  _KAPC_STATE ApcState; // [rsp+90h] [rbp-1h] BYREF
  char v42; // [rsp+C0h] [rbp+2Fh]

  v37 = -1;
  v38 = 0LL;
  v3 = 1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v39 = 1;
    v37 = 2216;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2216);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v37, 2216);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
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
    goto LABEL_43;
  }
  KeEnterCriticalRegion();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v40, (struct DXGPROCESS *)((char *)Current + 104), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v40);
  if ( !*((_QWORD *)Current + 74) )
  {
    if ( (*((_DWORD *)Current + 106) & 4) != 0 )
    {
      if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 120) )
      {
        Object = 0LL;
        v15 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
        if ( v15
          && (v16 = PsGetCurrentProcessSessionId(v14),
              SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v15, v16),
              (v18 = SessionDataForSpecifiedSession) != 0LL) )
        {
          v19 = DXGSESSIONDATA::ReferenceDwmProcess(SessionDataForSpecifiedSession, (struct _EPROCESS **)&Object);
          v7 = v19;
          if ( v19 >= 0 )
          {
            v42 = 0;
            CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
            v26 = DXGPROCESS::GetCurrent(v25, v24);
            if ( *((_BYTE *)v26 + 600) )
            {
              WdLogSingleEntry1(3LL, -1073740528LL);
              LODWORD(v7) = -1073740528;
            }
            else
            {
              v27 = DXGSESSIONDATA::VailGuestConnect(v18);
              LODWORD(v7) = v27;
              if ( v27 < 0 )
              {
                WdLogSingleEntry1(3LL, v27);
                v3 = 0;
              }
              *((_BYTE *)v26 + 600) = v3;
            }
            if ( v42 )
            {
              KeUnstackDetachProcess(&ApcState);
            }
          }
          else
          {
            CurrentProcessSessionId = PsGetCurrentProcessSessionId(v20);
            WdLogSingleEntry2(2LL, CurrentProcessSessionId, v7);
            v23 = PsGetCurrentProcessSessionId(v22);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
              v23,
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
          v28 = PsGetCurrentProcessSessionId(v14);
          LODWORD(v7) = -1073741790;
          WdLogSingleEntry2(2LL, v28, -1073741790LL);
          v30 = PsGetCurrentProcessSessionId(v29);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v30,
            -1073741790LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        LODWORD(v7) = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v13) + 24) = -1071775727LL;
      }
    }
    else
    {
      LODWORD(v7) = -1073741790;
      Global = DXGGLOBAL::GetGlobal();
      WdLogSingleEntry4(
        3LL,
        -1073741790LL,
        *((_QWORD *)Current + 74) != 0LL,
        (*((_DWORD *)Current + 106) >> 2) & 1LL,
        *((_QWORD *)Global + 120));
    }
    goto LABEL_40;
  }
  v8 = (_EX_RUNDOWN_REF *)DXGPROCESS::ReferenceVailObject((struct _KTHREAD **)Current);
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v40);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&Object, (struct DXGFASTMUTEX *const)&v8[5], 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&Object);
  if ( v8[14].Count )
  {
    VmBusHostSubscribers = DXGVAILOBJECT::CreateVmBusHostSubscribers((DXGVAILOBJECT *)v8);
    LODWORD(v7) = VmBusHostSubscribers;
    if ( VmBusHostSubscribers == -1073740528 )
    {
      v11 = -1073740528LL;
    }
    else
    {
      if ( VmBusHostSubscribers >= 0 )
      {
        v12 = DXGVAILOBJECT::EnableVmBusChannel((struct _KTHREAD **)v8);
        LODWORD(v7) = v12;
        if ( v12 < 0 )
        {
          WdLogSingleEntry1(3LL, v12);
          DXGVAILOBJECT::DestroyVmBusHostSubscribers((DXGVAILOBJECT *)v8);
        }
        goto LABEL_17;
      }
      v11 = VmBusHostSubscribers;
    }
    WdLogSingleEntry1(3LL, v11);
  }
  else
  {
    LODWORD(v7) = -1071775727;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v9) + 24) = -1071775727LL;
  }
LABEL_17:
  if ( v36 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&Object);
  }
  if ( (int)v7 >= 0 )
  {
    ExReInitializeRundownProtection(v8 + 11);
  }
  FlipManagerDwmReleaseFlipManagerObject((struct FlipManagerObject *)v8);
LABEL_40:
  if ( v40[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v40);
  }
  KeLeaveCriticalRegion();
LABEL_43:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 )
  {
    LOBYTE(v32) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v37);
    }
  }
  return (unsigned int)v7;
}
