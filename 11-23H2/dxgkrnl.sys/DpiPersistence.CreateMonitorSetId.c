/*
 * XREFs of ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 * Callers:
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?AppendMonitorId@DpiPersistence@@YAJIAEBU_LUID@@PEAVVIDPN_MGR@@GPEAG2@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDriverIgnoreCCDDatabase@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::CreateMonitorSetId(
        struct _LUID *this,
        const struct _LUID *a2,
        __int64 a3,
        struct _UNICODE_STRING *a4)
{
  __int64 v4; // rbx
  __int64 v5; // r15
  __int64 v9; // rcx
  DXGSESSIONMGR *v10; // rdi
  unsigned int v11; // eax
  __int64 v12; // rdx
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // r14
  DXGPROCESS *Current; // rax
  __int64 v15; // rdi
  SESSION_VIEW *SessionViewFromSource; // rdi
  unsigned __int16 v17; // r14
  unsigned __int16 v18; // r12
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rax
  __int64 v20; // r15
  int v21; // eax
  unsigned int appended; // edi
  __int64 v23; // rax
  __int64 v24; // r15
  VIDPN_MGR *v25; // r13
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v27; // rdi
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rbx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  unsigned __int16 *v32; // rbx
  __int16 v33; // r14
  __int64 v35; // r14
  __int64 v36; // r9
  __int64 v37; // rbx
  const wchar_t *v38; // r9
  __int64 v39; // rcx
  unsigned __int16 *v40; // rbx
  unsigned __int16 *v41; // rdx
  signed __int64 v42; // r9
  unsigned __int16 v43; // ax
  unsigned __int16 *v44; // rax
  _QWORD *v45; // rax
  __int64 v46; // rcx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v48; // rcx
  unsigned int v49; // eax
  unsigned __int16 v50[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v51; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v52; // [rsp+58h] [rbp-A8h]
  unsigned int v53[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v54; // [rsp+68h] [rbp-98h]
  __int64 v55; // [rsp+70h] [rbp-90h] BYREF
  struct DISPLAY_SOURCE *v56; // [rsp+78h] [rbp-88h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h]
  DMMVIDPNTOPOLOGY *v58; // [rsp+88h] [rbp-78h]
  _BYTE v59[144]; // [rsp+90h] [rbp-70h] BYREF

  v57 = a3;
  LODWORD(v4) = 0;
  v5 = (unsigned int)a2;
  v10 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v10
    || (v11 = PsGetCurrentProcessSessionId(v9),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v10, v11)) == 0LL) )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v9);
    appended = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    v49 = PsGetCurrentProcessSessionId(v48);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v49,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return appended;
  }
  Current = DXGPROCESS::GetCurrent(v9, v12);
  v15 = (__int64)Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, 227LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get current DXGPROCESS",
      227LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return -1073741811LL;
  }
  if ( DXGPROCESS::IsRemoteConnection(Current) )
  {
    WdLogSingleEntry1(2LL, v15);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkDisplayOnOff is not called from console session (Current DXGPROCESS 0x%I64x).",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225506LL;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionDataForSpecifiedSession, this, v5);
  if ( !SessionViewFromSource )
  {
    WdLogSingleEntry3(2LL, v5, this->HighPart, this->LowPart);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find session view from caller specified VidPn source 0x%I64x on Adapter 0x%I64x%08I64x.",
      v5,
      this->HighPart,
      this->LowPart,
      0LL,
      0LL);
    return -1073741811LL;
  }
  if ( a4 )
  {
    LOBYTE(a4->Length) = 0;
  }
  if ( (*(_BYTE *)(a3 + 2) & 1) != 0 )
  {
    WdLogSingleEntry1(1LL, 264LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"io_MonitorId->MaximumLength % sizeof(WCHAR) == 0",
      264LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v17 = *(_WORD *)(a3 + 2) >> 1;
  v18 = v17;
  v54 = *(unsigned __int16 **)(v57 + 8);
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(SessionViewFromSource);
  v56 = PrimaryDisplaySource;
  if ( PrimaryDisplaySource )
  {
    v20 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
    if ( !v20 )
    {
      WdLogSingleEntry1(1LL, 279LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 279LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( !*(_QWORD *)(v20 + 2920) )
    {
      WdLogSingleEntry1(1LL, 280LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsDisplayAdapter()",
        280LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v4 = *(_QWORD *)(v20 + 404);
    *(_QWORD *)v53 = v4;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v59, (struct DXGADAPTER *const)v20, 0LL);
    v21 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v59, 0LL);
    appended = v21;
    if ( v21 < 0 )
    {
      v35 = (int)v53[1];
      v24 = (unsigned int)v4;
      v36 = (unsigned int)v4;
      v37 = v21;
      WdLogSingleEntry3(2LL, v21, (int)v53[1], v36);
      v38 = L"Failed (0x%I64x) to acquire shared access for adapter LUID: 0x%I64x%08I64x";
    }
    else
    {
      if ( a4 )
      {
        LOBYTE(a4->Length) = (unsigned int)ADAPTER_DISPLAY::GetDriverIgnoreCCDDatabase(*(ADAPTER_DISPLAY **)(v20 + 2920)) != 0;
      }
      v52 = *((_DWORD *)v56 + 4);
      v23 = *(_QWORD *)(v20 + 2920);
      v24 = 0LL;
      v25 = *(VIDPN_MGR **)(v23 + 104);
      if ( v25 )
      {
        EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v56, *(_QWORD *)(v23 + 104));
        v55 = 0LL;
        ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v25);
        auto_rc<DMMVIDPN const>::reset(&v55, (__int64)ClientCommittedVidPnRef);
        if ( v55 )
        {
          v27 = (DMMVIDPNTOPOLOGY *)(v55 + 96);
          v58 = (DMMVIDPNTOPOLOGY *)(v55 + 96);
          while ( 1 )
          {
            v51 = -1;
            v28 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v27, v52, v24, (unsigned int *)&v51);
            v4 = v28;
            if ( v28 < 0 )
            {
              break;
            }
            if ( v51 == -1 )
            {
              auto_rc<DMMVIDPN const>::reset(&v55, 0LL);
              DXGFASTMUTEX::Release((struct DISPLAY_SOURCE *)((char *)v56 + 40));
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v59);
              goto LABEL_34;
            }
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v25 + 15) + 72LL));
            v30 = *((_QWORD *)v25 + 15);
            TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v30, v51);
            if ( TargetById && *((_DWORD *)TargetById + 23) )
            {
              if ( v30 )
              {
                ReferenceCounted::Release((ReferenceCounted *)(v30 + 64));
              }
            }
            else
            {
              if ( v30 )
              {
                ReferenceCounted::Release((ReferenceCounted *)(v30 + 64));
              }
              v50[0] = 0;
              if ( v18 && v18 != v17 )
              {
                v39 = v18;
                v40 = v54;
                v41 = v54;
                v42 = (char *)L"^" - (char *)v54;
                do
                {
                  if ( !(2147483646LL - v18 + v39) )
                  {
                    break;
                  }
                  v43 = *(unsigned __int16 *)((char *)v41 + v42);
                  if ( !v43 )
                  {
                    break;
                  }
                  *v41++ = v43;
                  --v39;
                }
                while ( v39 );
                v44 = v41 - 1;
                if ( v39 )
                {
                  v44 = v41;
                }
                *v44 = 0;
                appended = v39 == 0 ? 0x80000005 : 0;
                if ( appended == -2147483643 )
                {
                  appended = -1073741789;
                  goto LABEL_59;
                }
                if ( !v39 )
                {
                  goto LABEL_59;
                }
                --v18;
                v32 = v40 + 1;
              }
              else
              {
                v32 = v54;
              }
              appended = DpiPersistence::AppendMonitorId(
                           (DpiPersistence *)(unsigned int)v51,
                           v53,
                           (struct _LUID *)v25,
                           (struct VIDPN_MGR *)v18,
                           v50,
                           v32);
              if ( (appended & 0x80000000) != 0 )
              {
                goto LABEL_59;
              }
              v18 -= v50[0];
              v27 = v58;
              v54 = &v32[v50[0]];
            }
            ++v24;
          }
          v45 = (_QWORD *)WdLogNewEntry5_WdTrace(v29);
          v46 = v52;
          v45[3] = v24;
          v45[4] = v46;
          v45[5] = v27;
          v45[6] = v4;
        }
        else
        {
          WdLogSingleEntry2(2LL, (int)v53[1], (unsigned int)v4);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Client VidPN is not set on adapter 0x%I64x%08I64x (i.e. no user initiated mode changes took place yet)",
            (int)v53[1],
            (unsigned int)v4,
            0LL,
            0LL,
            0LL);
          LODWORD(v4) = -1071774884;
        }
        appended = v4;
LABEL_59:
        auto_rc<DMMVIDPN const>::reset(&v55, 0LL);
        DXGFASTMUTEX::Release((struct DISPLAY_SOURCE *)((char *)v56 + 40));
        goto LABEL_60;
      }
      v35 = (unsigned int)v4;
      v37 = (int)v53[1];
      WdLogSingleEntry2(2LL, (int)v53[1], (unsigned int)v35);
      v38 = L"Specified display adapter 0x%I64x%08I64x does not have a valid VidPN manager associated with it";
      appended = -1071774923;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v38, v37, v35, v24, 0LL, 0LL);
LABEL_60:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v59);
    return appended;
  }
LABEL_34:
  v33 = v17 - v18;
  *(_WORD *)v57 = 2 * v33;
  if ( !(2 * v33) )
  {
    LODWORD(v4) = -1073741637;
    WdLogSingleEntry1(3LL, 418LL);
  }
  return (unsigned int)v4;
}
