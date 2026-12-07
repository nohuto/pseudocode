/*
 * XREFs of DxgkDisplayOnOff
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEAD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNextDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@PEBV2@@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkDisplayOnOff(struct _LUID *a1, unsigned int a2, char a3, char a4)
{
  __int64 v4; // r12
  __int64 v6; // rcx
  __int64 v7; // r8
  struct DXGDEVICE *v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  DXGSESSIONMGR *v11; // rdi
  unsigned int v12; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  DXGSESSIONDATA *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  DXGPROCESS *Current; // rax
  __int64 v18; // r14
  int v19; // eax
  SESSION_VIEW *SessionViewFromSource; // rax
  SESSION_VIEW *v21; // rbx
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r13
  __int64 v23; // rdi
  __int64 v24; // r15
  unsigned int *v25; // r12
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v27; // r9
  int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  const wchar_t *v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rdi
  const wchar_t *v36; // r9
  __int64 HighPart; // rax
  __int64 LowPart; // rcx
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rbx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v43; // rcx
  char v45; // [rsp+51h] [rbp-AFh] BYREF
  char v46; // [rsp+52h] [rbp-AEh]
  struct DXGDEVICE *v47; // [rsp+58h] [rbp-A8h] BYREF
  SESSION_VIEW *v48; // [rsp+60h] [rbp-A0h]
  _BYTE v49[8]; // [rsp+68h] [rbp-98h] BYREF
  char v50; // [rsp+70h] [rbp-90h]
  int v51; // [rsp+78h] [rbp-88h] BYREF
  __int64 v52; // [rsp+80h] [rbp-80h]
  char v53; // [rsp+88h] [rbp-78h]
  _BYTE v54[16]; // [rsp+98h] [rbp-68h] BYREF
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-58h] BYREF
  char v56; // [rsp+D8h] [rbp-28h]
  _QWORD v57[10]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v58[8]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v59[64]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v60[88]; // [rsp+178h] [rbp+78h] BYREF

  v4 = a2;
  v46 = a3;
  memset(v57, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v57[1]);
  v51 = -1;
  v57[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v57[3]) = 53;
  LOBYTE(v57[6]) = -1;
  v52 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v53 = 1;
    v51 = 2183;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerEnter, v7, 2183);
    }
  }
  else
  {
    v53 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v51, 2183);
  v56 = 0;
  v8 = 0LL;
  v47 = 0LL;
  v9 = -1073741811;
  v11 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v11
    || (v12 = PsGetCurrentProcessSessionId(v10),
        SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v11, v12),
        (v14 = SessionDataForSpecifiedSession) == 0LL) )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v10);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    v33 = L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.";
    v18 = (unsigned int)PsGetCurrentProcessSessionId(v43);
    v34 = -1073741811LL;
    goto LABEL_55;
  }
  CPROCESSATTACHHELPER::Attach(&ApcState, *((PRKPROCESS *)SessionDataForSpecifiedSession + 2331));
  Current = DXGPROCESS::GetCurrent(v16, v15);
  v18 = (__int64)Current;
  if ( !Current )
  {
    v18 = 10148LL;
    WdLogSingleEntry1(2LL, 10148LL);
    v33 = L"Failed to get current DXGPROCESS";
LABEL_40:
    v34 = 0LL;
LABEL_55:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v33, v18, v34, 0LL, 0LL, 0LL);
    goto LABEL_31;
  }
  if ( DXGPROCESS::IsRemoteConnection(Current) )
  {
    WdLogSingleEntry1(2LL, v18);
    v9 = -1073741790;
    v33 = L"DxgkDisplayOnOff is not called from console session (Current DXGPROCESS 0x%I64x).";
    goto LABEL_40;
  }
  v45 = 0;
  v19 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v45, 1);
  v9 = v19;
  if ( v19 < 0 )
  {
    v35 = v19;
    WdLogSingleEntry1(2LL, v19);
    v36 = L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)";
    HighPart = 0LL;
    LowPart = 0LL;
  }
  else
  {
    SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(v14, a1, v4);
    v48 = SessionViewFromSource;
    v21 = SessionViewFromSource;
    if ( SessionViewFromSource )
    {
      PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(SessionViewFromSource);
      if ( PrimaryDisplaySource )
      {
        while ( 1 )
        {
          v23 = *((unsigned int *)PrimaryDisplaySource + 4);
          v24 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
          v25 = (unsigned int *)(v24 + 404);
          if ( v8 )
          {
            DxgkDestroyCddDeviceAndContextForCurrentSession((struct _LUID *)(v24 + 404), v8);
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v47 + 2), v47);
            }
            v47 = 0LL;
          }
          CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                                   (struct _LUID *)(v24 + 404),
                                                   &v47,
                                                   0LL,
                                                   0LL,
                                                   0);
          if ( CddDeviceAndContextForCurrentSession < 0 )
          {
            v39 = CddDeviceAndContextForCurrentSession;
            WdLogSingleEntry3(2LL, *(int *)(v24 + 408), *v25, CddDeviceAndContextForCurrentSession);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Fail to get CDD device on DXGADAPTER 0x%I64x%08I64x (Status = 0x%I64x).",
              *(int *)(v24 + 408),
              *v25,
              v39,
              0LL,
              0LL);
            v21 = v48;
            goto LABEL_25;
          }
          v8 = v47;
          DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v54, v47);
          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v49, (struct DXGFASTMUTEX *const)(v18 + 376), 0);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v49);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v58, (__int64)v8, 1, v27, 0);
          v28 = COREDEVICEACCESS::AcquireExclusive((__int64)v58, 2);
          if ( v28 == -1073741130 )
          {
            COREACCESS::~COREACCESS((COREACCESS *)v60);
            COREACCESS::~COREACCESS((COREACCESS *)v59);
            if ( v50 )
            {
              DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v49);
            }
            DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v54);
            goto LABEL_27;
          }
          if ( v28 < 0 )
          {
            break;
          }
          if ( v46 )
          {
            if ( a4 && ADAPTER_DISPLAY::HasAnyVidPnSourceOwner(*(DXGADAPTER ***)(v24 + 2920)) )
            {
              ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(*(PERESOURCE ***)(v24 + 2920), *((PERESOURCE ***)v8 + 2));
            }
            if ( (int)DmmEnablePathsFromVidPnSource(
                        v8,
                        v23,
                        a4,
                        (struct COREDEVICEACCESS *)v58,
                        (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v57) < 0 )
            {
              goto LABEL_20;
            }
            v29 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(*(DXGADAPTER ***)(v24 + 2920), v23);
            if ( v29 >= 0 )
            {
              goto LABEL_20;
            }
            v41 = v29;
            WdLogSingleEntry4(2LL, v23, *(int *)(v24 + 408), *v25, v29);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in restoring copy protection on VidPnSourceId 0x%I64x on adapter 0x%I64x%08I64x (status = 0x%I64x)",
              v23,
              *(int *)(v24 + 408),
              *v25,
              v41,
              0LL);
            goto LABEL_53;
          }
          DmmDisablePathsFromVidPnSource(v8, v23);
LABEL_20:
          COREACCESS::~COREACCESS((COREACCESS *)v60);
          COREACCESS::~COREACCESS((COREACCESS *)v59);
          if ( v50 )
          {
            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v49);
          }
          DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v54);
          if ( !v8 )
          {
            goto LABEL_26;
          }
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v47 + 2), v47);
          }
LABEL_25:
          v8 = 0LL;
          v47 = 0LL;
LABEL_26:
          PrimaryDisplaySource = SESSION_VIEW::GetNextDisplaySource(v21, PrimaryDisplaySource);
LABEL_27:
          if ( !PrimaryDisplaySource )
          {
            goto LABEL_28;
          }
        }
        v40 = v28;
        WdLogSingleEntry3(2LL, *(int *)(v24 + 408), *v25, v28);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire device lock on adapter 0x%I64x%08I64x (Status = 0x%I64x)",
          *(int *)(v24 + 408),
          *v25,
          v40,
          0LL,
          0LL);
LABEL_53:
        v21 = v48;
        goto LABEL_20;
      }
LABEL_28:
      v9 = 0;
      goto LABEL_29;
    }
    v35 = v4;
    WdLogSingleEntry3(2LL, v4, a1->HighPart, a1->LowPart);
    HighPart = a1->HighPart;
    v36 = L"Failed to find session view from caller specified VidPn source 0x%I64x on Adapter 0x%I64x%08I64x.";
    LowPart = a1->LowPart;
    v9 = -1073741811;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v36, v35, HighPart, LowPart, 0LL, 0LL);
LABEL_29:
  if ( v45 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
LABEL_31:
  if ( v56 )
  {
    KeUnstackDetachProcess(&ApcState);
    v56 = 0;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
  if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v51);
  }
  return v9;
}
