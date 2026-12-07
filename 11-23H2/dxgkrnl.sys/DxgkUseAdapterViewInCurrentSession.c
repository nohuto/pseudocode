/*
 * XREFs of DxgkUseAdapterViewInCurrentSession
 * Callers:
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AddAdapterToSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@PEAVDXGADAPTER@@PEAPEAVSESSION_ADAPTER@@@Z
 *     ?AddDisplaySource@SESSION_ADAPTER@@QEAAJPEAVDISPLAY_SOURCE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionAdapterFromLuid@DXGSESSIONDATA@@QEBAPEAVSESSION_ADAPTER@@AEBU_LUID@@@Z
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?RemoveAdapterFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@@Z
 *     ?RemoveDisplaySource@SESSION_ADAPTER@@QEAAJPEAVDISPLAY_SOURCE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall DxgkUseAdapterViewInCurrentSession(struct _LUID *a1, unsigned int a2, char a3)
{
  char v3; // bl
  __int64 v4; // r12
  __int64 v6; // rcx
  DXGSESSIONMGR *v7; // rdi
  unsigned int v8; // eax
  DXGSESSIONDATA ***SessionDataForSpecifiedSession; // r14
  int v10; // eax
  __int64 v11; // rdi
  SESSION_ADAPTER *SessionAdapterFromLuid; // r13
  struct DXGADAPTER *v13; // rbx
  int v14; // r8d
  int v15; // eax
  __int64 v16; // rax
  struct DISPLAY_SOURCE *v17; // rdx
  int v18; // eax
  bool v19; // al
  int v21; // eax
  __int64 v22; // rbx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v24; // rcx
  unsigned int v25; // eax
  char v26; // [rsp+50h] [rbp-89h]
  _BYTE v28[2]; // [rsp+52h] [rbp-87h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-85h]
  SESSION_ADAPTER *v30; // [rsp+58h] [rbp-81h] BYREF
  _BYTE v31[144]; // [rsp+60h] [rbp-79h] BYREF

  v3 = a3;
  v4 = a2;
  v29 = a2;
  v30 = 0LL;
  v26 = 0;
  v7 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v7
    || (v8 = PsGetCurrentProcessSessionId(v6),
        (SessionDataForSpecifiedSession = (DXGSESSIONDATA ***)DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v7, v8)) == 0LL) )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v6);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    v25 = PsGetCurrentProcessSessionId(v24);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v25,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v28[0] = 0;
  v10 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v28, 1);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(2LL, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else if ( v3 )
  {
    LODWORD(v11) = DXGSESSIONDATA::AddAdapterToSession(SessionDataForSpecifiedSession, a1, 0LL, &v30);
    if ( (int)v11 >= 0 )
    {
      SessionAdapterFromLuid = v30;
      v26 = 1;
      goto LABEL_7;
    }
  }
  else
  {
    SessionAdapterFromLuid = DXGSESSIONDATA::GetSessionAdapterFromLuid(
                               (DXGSESSIONDATA *)SessionDataForSpecifiedSession,
                               a1);
    if ( SessionAdapterFromLuid )
    {
LABEL_7:
      if ( (_DWORD)v4 == -1 )
      {
LABEL_17:
        v19 = v3 == 0;
        goto LABEL_18;
      }
      v13 = (struct DXGADAPTER *)*((_QWORD *)SessionAdapterFromLuid + 2);
      if ( v13 )
      {
        if ( !*((_QWORD *)v13 + 365) )
        {
          WdLogSingleEntry1(1LL, 514LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter->IsDisplayAdapter()",
            514LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v31, v13, 0LL);
        v15 = COREADAPTERACCESS::AcquireExclusive((__int64)v31, v14 + 1, v14);
        v11 = v15;
        if ( v15 < 0 )
        {
          WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, v15);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to acquire the lock shared on DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.",
            a1->HighPart,
            a1->LowPart,
            v11,
            0LL,
            0LL);
        }
        else
        {
          v16 = *((_QWORD *)v13 + 365);
          if ( (unsigned int)v4 >= *(_DWORD *)(v16 + 96) )
          {
            LODWORD(v11) = -1073741811;
            WdLogSingleEntry4(2LL, (unsigned int)v4, a1->HighPart, a1->LowPart, -1073741811LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"The VidPnSourceId 0x%I64x caller specified does not exit on DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.",
              (unsigned int)v4,
              a1->HighPart,
              a1->LowPart,
              -1073741811LL,
              0LL);
          }
          else
          {
            v17 = (struct DISPLAY_SOURCE *)(*(_QWORD *)(v16 + 128) + 4000 * v4);
            if ( a3 )
            {
              v18 = SESSION_ADAPTER::AddDisplaySource(SessionAdapterFromLuid, v17);
              v11 = v18;
              if ( v18 >= 0 )
              {
                KeSetEvent(*(PRKEVENT *)(*((_QWORD *)v13 + 365) + 656LL), 0, 0);
LABEL_16:
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
                v3 = a3;
                goto LABEL_17;
              }
              WdLogSingleEntry4(2LL, v4, a1->HighPart, a1->LowPart, v18);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to take owner on VidPnSourceId 0x%I64x from DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.",
                v4,
                a1->HighPart,
                a1->LowPart,
                v11,
                0LL);
            }
            else
            {
              v21 = SESSION_ADAPTER::RemoveDisplaySource(SessionAdapterFromLuid, v17);
              v11 = v21;
              if ( v21 >= 0 )
              {
                goto LABEL_16;
              }
              WdLogSingleEntry4(2LL, v4, a1->HighPart, a1->LowPart, v21);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to remove the session ownership on VidPnSourceId 0x%I64x from DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.",
                v4,
                a1->HighPart,
                a1->LowPart,
                v11,
                0LL);
            }
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
      }
      else
      {
        LODWORD(v11) = -1073741811;
        v22 = v29;
        WdLogSingleEntry4(2LL, a1->HighPart, a1->LowPart, v29, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to take the adapter view ownership since adapter 0x%I64x%08I64x does not have the caller specified VidP"
           "n Source ID 0x%I64x, returning 0x%I64x.",
          a1->HighPart,
          a1->LowPart,
          v22,
          -1073741811LL,
          0LL);
      }
      v19 = v26;
LABEL_18:
      if ( v19 )
      {
        DXGSESSIONDATA::RemoveAdapterFromSession((DXGSESSIONDATA *)SessionDataForSpecifiedSession, a1);
      }
      goto LABEL_20;
    }
    WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the caller specified session adapter 0x%I64x%08I64x, returning 0x%I64x.",
      a1->HighPart,
      a1->LowPart,
      -1073741811LL,
      0LL,
      0LL);
    LODWORD(v11) = -1073741811;
  }
LABEL_20:
  if ( v28[0] )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  return (unsigned int)v11;
}
