/*
 * XREFs of ?DxgkCddDisable@@YAJIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireExclusiveUncheck@COREDEVICEACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEAD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNextDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@PEBV2@@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?SetCddInterface@ADAPTER_DISPLAY@@QEAAXIQEBU_CDDDXGK_INTERFACE@@@Z
 *     ?SetContentRect@ADAPTER_DISPLAY@@QEAAXIQEBUtagRECT@@@Z
 *     ?SetDisplayModeInfo@ADAPTER_DISPLAY@@QEAAXIQEBU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     __security_check_cookie
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     DxgkRemoveSessionViewForCurrentSession
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddDisable(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r15
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r9
  __int64 v17; // rsi
  PERESOURCE ***v18; // rbx
  __int64 v19; // rdi
  struct _LUID *v20; // r14
  struct DXGGLOBAL *Global; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v25; // rcx
  DXGSESSIONMGR *v26; // rbx
  unsigned int v27; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rbx
  int v29; // eax
  SESSION_VIEW *SessionViewFromSource; // rax
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r13
  SESSION_VIEW *v32; // r14
  unsigned int v33; // r15d
  __int64 v34; // rsi
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v36; // r9
  ADAPTER_RENDER *v37; // r10
  struct DXGDEVICE *v38; // rbx
  int v39; // eax
  ADAPTER_DISPLAY *v40; // rcx
  __int64 CurrentProcess; // rax
  const wchar_t *v42; // r14
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rsi
  int v46; // edx
  __int64 v47; // rax
  __int64 v48; // rbx
  const wchar_t *v49; // r9
  __int64 v50; // rax
  __int64 LowPart; // rcx
  char v52; // r8
  unsigned int CurrentProcessSessionId; // eax
  __int64 v54; // rcx
  char v55[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v56; // [rsp+58h] [rbp-A8h] BYREF
  int v57; // [rsp+60h] [rbp-A0h]
  int v58; // [rsp+68h] [rbp-98h] BYREF
  __int64 v59; // [rsp+70h] [rbp-90h]
  char v60; // [rsp+78h] [rbp-88h]
  struct tagRECT v61; // [rsp+80h] [rbp-80h] BYREF
  struct _LUID *v62; // [rsp+90h] [rbp-70h]
  _BYTE v63[24]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v64[80]; // [rsp+B0h] [rbp-50h] BYREF
  char v65[8]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v66[64]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v67[88]; // [rsp+148h] [rbp+48h] BYREF
  char v68[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v69[64]; // [rsp+1A8h] [rbp+A8h] BYREF
  char v70[88]; // [rsp+1E8h] [rbp+E8h] BYREF

  v58 = -1;
  v4 = (unsigned int)a3;
  v57 = a3;
  v5 = (unsigned int)a1;
  v59 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v60 = 1;
    v58 = 3003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3003);
    }
  }
  else
  {
    v60 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v58, 3003);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v11 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v10, v9);
    LODWORD(v19) = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v42 = L"0x%I64x Unexpected process 0x%I64x";
    v45 = PsGetCurrentProcess(v44, v43);
    v11 = 0LL;
LABEL_58:
    v47 = -1073741811LL;
LABEL_78:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v42, v47, v45, v11, 0LL, 0LL);
    goto LABEL_21;
  }
  v12 = (volatile signed __int32 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v13 = ((unsigned int)v5 >> 6) & 0xFFFFFF;
  if ( v13 >= *(_DWORD *)(v11 + 296) )
  {
    goto LABEL_9;
  }
  v14 = *(_QWORD *)(v11 + 280);
  if ( (((unsigned int)v5 >> 25) & 0x60) != (*(_BYTE *)(v14 + 16LL * v13 + 8) & 0x60) )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(v14 + 16LL * v13 + 8) & 0x2000) != 0 )
  {
    goto LABEL_9;
  }
  v46 = *(_DWORD *)(v14 + 16LL * v13 + 8) & 0x1F;
  if ( !v46 )
  {
    goto LABEL_9;
  }
  if ( v46 != 3 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_9:
    v15 = 0LL;
    goto LABEL_10;
  }
  v15 = *(_QWORD *)(v14 + 16LL * v13);
LABEL_10:
  _InterlockedDecrement(v12 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v12, 0);
  KeLeaveCriticalRegion();
  v56 = (struct DXGDEVICE *)v15;
  if ( !v15 )
  {
    LODWORD(v19) = -1073741811;
    v45 = v5;
    WdLogSingleEntry3(2LL, -1073741811LL, v5, v11);
    v42 = L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x";
    goto LABEL_58;
  }
  v17 = *(_QWORD *)(v15 + 1880);
  v18 = (PERESOURCE ***)(v17 + 2920);
  if ( !v17 || !*v18 )
  {
    WdLogSingleEntry1(1LL, 627LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
      627LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (a2 & 0x40000000) == 0 )
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v68, v15, 1, v16, 0);
    COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v68);
    if ( a2 == 1 && ADAPTER_DISPLAY::HasAnyVidPnSourceOwner((DXGADAPTER **)*v18) )
    {
      ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(*v18, *(PERESOURCE ***)(v15 + 16));
    }
    if ( *(_DWORD *)(v17 + 200) == 1 )
    {
      ADAPTER_DISPLAY::SetCddInterface((DXGADAPTER **)*v18, v4, 0LL);
    }
    LODWORD(v19) = 0;
    COREACCESS::~COREACCESS((COREACCESS *)v70);
    COREACCESS::~COREACCESS((COREACCESS *)v69);
    v20 = (struct _LUID *)(v17 + 404);
LABEL_18:
    Global = DXGGLOBAL::GetGlobal();
    QDC_CACHE::InvalidateCache(*((QDC_CACHE **)Global + 187), 0);
    if ( (int)v19 < 0 )
    {
      v56 = 0LL;
      DxgkLogCodePointPacket(0x41u, v20->LowPart, v4, v19, 0LL);
    }
    LODWORD(v19) = 0;
    goto LABEL_21;
  }
  if ( ((a2 - 0x40000000) & 0xFFFFFFFB) != 0 )
  {
    WdLogSingleEntry1(1LL, 668LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(OLD_MODE_CHANGE == Win32kCommand) || ((PRESERVE_ACTIVE_VIDPN | OLD_MODE_CHANGE) == Win32kCommand)",
      668LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v26 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v26
    || (v27 = PsGetCurrentProcessSessionId(v25),
        (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v26, v27)) == 0LL) )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v25);
    LODWORD(v19) = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    v42 = L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.";
    v47 = (unsigned int)PsGetCurrentProcessSessionId(v54);
    v45 = -1073741811LL;
    v11 = 0LL;
    goto LABEL_78;
  }
  v55[0] = 0;
  v29 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v55, 1);
  LODWORD(v19) = v29;
  if ( v29 < 0 )
  {
    v48 = v29;
    WdLogSingleEntry1(2LL, v29);
    v49 = L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)";
    v50 = 0LL;
    LowPart = 0LL;
  }
  else
  {
    v20 = (struct _LUID *)(v17 + 404);
    v62 = (struct _LUID *)(v17 + 404);
    SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(
                              SessionDataForSpecifiedSession,
                              (const struct _LUID *)(v17 + 404),
                              v4);
    *(_QWORD *)&v61.left = SessionViewFromSource;
    if ( SessionViewFromSource )
    {
      PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(SessionViewFromSource);
      if ( PrimaryDisplaySource )
      {
        v32 = *(SESSION_VIEW **)&v61.left;
        do
        {
          v33 = *((_DWORD *)PrimaryDisplaySource + 4);
          v34 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
          PrimaryDisplaySource = SESSION_VIEW::GetNextDisplaySource(v32, PrimaryDisplaySource);
          CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                                   (struct _LUID *)(v34 + 404),
                                                   &v56,
                                                   0LL,
                                                   0LL,
                                                   0);
          v19 = CddDeviceAndContextForCurrentSession;
          if ( CddDeviceAndContextForCurrentSession < 0 )
          {
            WdLogSingleEntry3(
              2LL,
              *(int *)(v34 + 408),
              *(unsigned int *)(v34 + 404),
              CddDeviceAndContextForCurrentSession);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Fail to get CDD device on DXGADAPTER 0x%I64x%08I64x (Status = 0x%I64x).",
              *(int *)(v34 + 408),
              *(unsigned int *)(v34 + 404),
              v19,
              0LL,
              0LL);
          }
          else
          {
            DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD(
              (DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v63,
              v56);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)v65, (__int64)v56, 1, v36, 0);
            COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v65);
            if ( *(_DWORD *)(v34 + 200) != 1 && *((_DWORD *)v56 + 152) == 4
              || *(_DWORD *)(v34 + 200) == 4
              || *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v56 + 2) + 16LL) + 200LL) == 4 )
            {
              COREACCESS::~COREACCESS((COREACCESS *)v67);
              COREACCESS::~COREACCESS((COREACCESS *)v66);
              DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v63);
            }
            else
            {
              if ( *(_QWORD *)(v34 + 2928) )
              {
                if ( DXGADAPTER::IsLegacyDisplayStateSynchronization(*(DXGADAPTER **)(*((_QWORD *)v56 + 2) + 16LL)) )
                {
                  ADAPTER_RENDER::FlushScheduler((__int64)v37, 8, v33, 0);
                }
                else
                {
                  ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(v37, 1 << v33, 0LL, 1 << v33, 0);
                }
              }
              if ( *(_DWORD *)(v34 + 200) == 1 )
              {
                if ( (a2 & 4) != 0 )
                {
                  v38 = v56;
                  v39 = DmmDisablePathsFromVidPnSource(v56, v33);
                }
                else
                {
                  v52 = *(_BYTE *)(v34 + 2833)
                     && *(_BYTE *)(v34 + 2752)
                     && *(_DWORD *)(v34 + 412) != 1297040209
                     && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v34 + 216) + 64LL) + 1152LL);
                  v38 = v56;
                  v39 = DmmRemovePathsFromVidPnSource(v56, v33, v52);
                }
              }
              else
              {
                v38 = v56;
                v39 = ADAPTER_DISPLAY::DestroyCddAllocations(*(ADAPTER_DISPLAY **)(v34 + 2920), v56, v33);
              }
              LODWORD(v19) = v39;
              memset(v64, 0, sizeof(v64));
              ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v34 + 2920), v33, 0);
              ADAPTER_DISPLAY::SetDisplayModeInfo(
                *(PERESOURCE ***)(v34 + 2920),
                v33,
                (const struct _DXGK_DISPLAYMODE_INFO *const)v64);
              ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange(*(PERESOURCE ***)(v34 + 2920), v33, 0);
              v40 = *(ADAPTER_DISPLAY **)(v34 + 2920);
              v61 = 0LL;
              ADAPTER_DISPLAY::SetContentRect(v40, v33, &v61);
              ADAPTER_DISPLAY::SetCddInterface(*(DXGADAPTER ***)(v34 + 2920), v33, 0LL);
              COREACCESS::~COREACCESS((COREACCESS *)v67);
              COREACCESS::~COREACCESS((COREACCESS *)v66);
              DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v63);
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v38 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v56 + 2), v56);
              }
            }
          }
        }
        while ( PrimaryDisplaySource );
        v20 = v62;
        LODWORD(v4) = v57;
      }
      if ( ((a2 - 0x40000000) & 0xFFFFFFFB) == 0 )
      {
        DxgkRemoveSessionViewForCurrentSession(v20, v4, 1);
      }
      if ( v55[0] )
      {
        DxgkReleaseSessionModeChangeLock();
      }
      goto LABEL_18;
    }
    v48 = v4;
    WdLogSingleEntry3(2LL, v4, *(int *)(v17 + 408), v20->LowPart);
    v50 = *(int *)(v17 + 408);
    v49 = L"Failed to find session view from caller specified VidPn source 0x%I64x on Adapter 0x%I64x%08I64x.";
    LowPart = v20->LowPart;
    LODWORD(v19) = 0;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v49, v48, v50, LowPart, 0LL, 0LL);
  if ( v55[0] )
  {
    DxgkReleaseSessionModeChangeLock();
  }
LABEL_21:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
  if ( v60 )
  {
    LOBYTE(v22) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v58);
    }
  }
  return (unsigned int)v19;
}
