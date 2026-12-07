/*
 * XREFs of DxgkGetSharedPrimaryHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEAD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCddPrimaryShareResourceHandle@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetSharedPrimaryHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  ULONG64 v5; // rax
  struct _KTHREAD **Current; // rax
  DXGPROCESS *v7; // r13
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // sf
  struct DXGADAPTER *v11; // rsi
  __int64 v12; // rdi
  int PairingAdapters; // r14d
  __int64 v14; // rcx
  __int64 v15; // r8
  struct DXGADAPTER *v17; // rsi
  ADAPTER_DISPLAY *v18; // rcx
  int VidPnSourceOwnerType; // eax
  volatile signed __int64 *v20; // r14
  DXGSESSIONMGR *SessionDataForSpecifiedSession; // rax
  __int64 v22; // rcx
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v24; // eax
  __int64 v25; // rcx
  unsigned int v26; // eax
  int v27; // eax
  __int64 v28; // rbx
  __int64 v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // rcx
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v33; // rbx
  __int64 v34; // r9
  __int64 v35; // r9
  const wchar_t *v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  struct COREDEVICEACCESS *v39; // rbx
  int v40; // eax
  __int64 v41; // rbx
  __int64 v42; // rdi
  int v43; // eax
  struct COREDEVICEACCESS *v44; // rbx
  int v45; // eax
  __int64 v46; // rbx
  _DWORD *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // [rsp+20h] [rbp-2A8h]
  __int64 v51; // [rsp+20h] [rbp-2A8h]
  struct COREDEVICEACCESS *v52; // [rsp+28h] [rbp-2A0h]
  __int64 v53; // [rsp+30h] [rbp-298h]
  char v54[8]; // [rsp+50h] [rbp-278h] BYREF
  int v55; // [rsp+58h] [rbp-270h] BYREF
  __int64 v56; // [rsp+60h] [rbp-268h]
  char v57; // [rsp+68h] [rbp-260h]
  unsigned int v58[2]; // [rsp+70h] [rbp-258h]
  int CddPrimaryShareResourceHandle; // [rsp+78h] [rbp-250h]
  DXGSESSIONMGR *v60; // [rsp+80h] [rbp-248h] BYREF
  struct DXGDEVICE *v61; // [rsp+88h] [rbp-240h] BYREF
  struct DXGCONTEXT *v62; // [rsp+90h] [rbp-238h] BYREF
  _BYTE v63[8]; // [rsp+98h] [rbp-230h] BYREF
  struct DXGADAPTER *v64; // [rsp+A0h] [rbp-228h]
  char v65; // [rsp+A8h] [rbp-220h]
  _BYTE v66[16]; // [rsp+B0h] [rbp-218h] BYREF
  DXGADAPTER *v67; // [rsp+C0h] [rbp-208h] BYREF
  struct DXGADAPTER *v68; // [rsp+D0h] [rbp-1F8h] BYREF
  struct DXGADAPTER *v69; // [rsp+D8h] [rbp-1F0h] BYREF
  unsigned int v70; // [rsp+E0h] [rbp-1E8h] BYREF
  ULONG64 v71; // [rsp+E8h] [rbp-1E0h]
  unsigned __int64 v72; // [rsp+F0h] [rbp-1D8h] BYREF
  _QWORD v73[7]; // [rsp+F8h] [rbp-1D0h] BYREF
  _KAPC_STATE ApcState; // [rsp+130h] [rbp-198h] BYREF
  char v75; // [rsp+160h] [rbp-168h]
  _BYTE v76[160]; // [rsp+170h] [rbp-158h] BYREF
  _BYTE v77[144]; // [rsp+210h] [rbp-B8h] BYREF

  v71 = a1;
  v55 = -1;
  v56 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v57 = 1;
    v55 = 2021;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2021);
    }
  }
  else
  {
    v57 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v55, 2021);
  v5 = a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v5 = MmUserProbeAddress;
  }
  *(_QWORD *)v58 = *(_QWORD *)v5;
  CddPrimaryShareResourceHandle = *(_DWORD *)(v5 + 8);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(MmUserProbeAddress, v4);
  v7 = (DXGPROCESS *)Current;
  if ( !Current )
  {
    goto LABEL_8;
  }
  v68 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v67, v58[0], Current, &v68, 1);
  v11 = v68;
  if ( !v68 )
  {
    WdLogSingleEntry2(3LL, v58[0], -1073741811LL);
    if ( v67 )
    {
      DXGADAPTER::ReleaseReference(v67);
    }
LABEL_8:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( !v57 )
    {
      return 3221225485LL;
    }
    v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_34:
    if ( v10 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v55);
    }
    return 3221225485LL;
  }
  v69 = 0LL;
  v12 = v58[1];
  PairingAdapters = DxgkpGetPairingAdapters(v68, v58[1], 0LL, 0LL, &v69, &v72, 0);
  if ( PairingAdapters >= 0 )
  {
    v17 = v69;
    if ( !v69 || !*((_QWORD *)v69 + 365) )
    {
      WdLogSingleEntry1(1LL, 5384LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter != NULL) && pDisplayAdapter->IsDisplayAdapter()",
        5384LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v54[0] = 0;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v77, v17, 0LL);
    PairingAdapters = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v77, 0LL);
    if ( PairingAdapters < 0 )
    {
      DXGADAPTER::ReleaseReference(v17);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v77);
      if ( v67 )
      {
        DXGADAPTER::ReleaseReference(v67);
      }
      goto LABEL_18;
    }
    v18 = (ADAPTER_DISPLAY *)*((_QWORD *)v17 + 365);
    if ( (unsigned int)v12 >= *((_DWORD *)v18 + 24) )
    {
      DXGADAPTER::ReleaseReference(v17);
      WdLogSingleEntry2(2LL, v12, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        v12,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v77);
      if ( v67 )
      {
        DXGADAPTER::ReleaseReference(v67);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
      if ( !v57 )
      {
        return 3221225485LL;
      }
      LOBYTE(v8) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_34;
    }
    CddPrimaryShareResourceHandle = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(v18, v12);
    if ( !CddPrimaryShareResourceHandle && !DXGPROCESS::IsRemoteConnection(v7) )
    {
      if ( ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v17 + 365), v12) )
      {
        if ( DXGADAPTER::UsingSetTimingsFromVidPn(v17) )
        {
          VidPnSourceOwnerType = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v17 + 365), v12);
          if ( !VidPnSourceOwnerType || (v54[0] = 0, VidPnSourceOwnerType == 3) )
          {
            v54[0] = 1;
          }
        }
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v77);
    v20 = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    if ( !v54[0] )
    {
LABEL_83:
      DXGADAPTER::ReleaseReference(v17);
      if ( v62 )
      {
        DXGCONTEXT::ReleaseReference(v62);
      }
      if ( v20 && _InterlockedExchangeAdd64(v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v61 + 2), v61);
      }
      goto LABEL_88;
    }
    SessionDataForSpecifiedSession = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    v60 = SessionDataForSpecifiedSession;
    if ( SessionDataForSpecifiedSession )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v22);
      SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v60, CurrentProcessSessionId);
    }
    v60 = SessionDataForSpecifiedSession;
    if ( !SessionDataForSpecifiedSession )
    {
      v24 = PsGetCurrentProcessSessionId(v22);
      WdLogSingleEntry2(2LL, v24, -1073741811LL);
      v26 = PsGetCurrentProcessSessionId(v25);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
        v26,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_83;
    }
    DXGSESSIONMODECHANGELOCK::DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v54);
    v27 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v54, 0);
    if ( v27 < 0 )
    {
      v28 = v27;
      WdLogSingleEntry1(2LL, v27);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
        v28,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_51:
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v54);
      goto LABEL_83;
    }
    if ( DXGPROCESS::IsRemoteConnection(v7) )
    {
      v30 = PsGetCurrentProcessSessionId(v29);
      WdLogSingleEntry2(2LL, v30, -1073741811LL);
      v50 = (unsigned int)PsGetCurrentProcessSessionId(v31);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session 0x%I64x has just been switched to remote session , returning 0x%I64x.",
        v50,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_51;
    }
    v75 = 0;
    CPROCESSATTACHHELPER::Attach(&ApcState, *((PRKPROCESS *)v60 + 2331));
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)((char *)v17 + 404),
                                             &v61,
                                             &v62,
                                             0LL,
                                             0);
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      v33 = CddDeviceAndContextForCurrentSession;
      WdLogSingleEntry2(2LL, (__int64)v17, CddDeviceAndContextForCurrentSession);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get CDD device and context on adapter 0x%I64x for current session (Status = 0x%I64x).",
        (__int64)v17,
        v33,
        0LL,
        0LL,
        0LL);
      if ( !v75 )
      {
        v20 = (volatile signed __int64 *)v61;
        goto LABEL_51;
      }
      KeUnstackDetachProcess(&ApcState);
      v20 = (volatile signed __int64 *)v61;
LABEL_82:
      v75 = 0;
      goto LABEL_51;
    }
    v20 = (volatile signed __int64 *)v61;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v66, v61);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
      (__int64)v73,
      &v62,
      1u,
      v34,
      1);
    v64 = v17;
    v65 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v63);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v76, (__int64)v20, 1, v35, 0);
    if ( !v73[0] )
    {
      WdLogSingleEntry1(6LL, 5517LL);
      v53 = 0LL;
      v52 = 0LL;
      v51 = 5517LL;
      v36 = L"Out of memory - could not initialize context array lock exclusive.";
      v37 = 262145LL;
LABEL_60:
      DxgkLogInternalTriageEvent(0LL, v37, 0xFFFFFFFFLL, v36, v51, (__int64)v52, v53, 0LL, 0LL);
LABEL_78:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
      if ( v65 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v63);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v73);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v66);
      if ( !v75 )
      {
        goto LABEL_51;
      }
      KeUnstackDetachProcess(&ApcState);
      goto LABEL_82;
    }
    v38 = COREDEVICEACCESS::AcquireExclusive((__int64)v76, 1);
    if ( v38 < 0 )
    {
      v39 = (struct COREDEVICEACCESS *)v38;
      WdLogSingleEntry2(2LL, (__int64)v20, v38);
      v53 = 0LL;
      v52 = v39;
      v51 = (__int64)v20;
      v36 = L"Failed to acquire device core access shared on device 0x%I64x (Status = 0x%I64x).";
LABEL_63:
      v37 = 0x40000LL;
      goto LABEL_60;
    }
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v17 + 365), v12) || DXGPROCESS::IsRemoteConnection(v7) )
    {
      WdLogSingleEntry3(2LL, v12, *((int *)v17 + 102), *((unsigned int *)v17 + 101));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Getting Shared Primary Handle on not used VidPn source 0x%I64x on adapter 0x%I64x%08I64x in current session.",
        v12,
        *((int *)v17 + 102),
        *((unsigned int *)v17 + 101),
        0LL,
        0LL);
    }
    else
    {
      v40 = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v17 + 365), v12);
      if ( !v40 || v40 == 3 )
      {
        CddPrimaryShareResourceHandle = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(
                                          *((ADAPTER_DISPLAY **)v17 + 365),
                                          v12);
        if ( CddPrimaryShareResourceHandle )
        {
          goto LABEL_78;
        }
        v43 = ADAPTER_DISPLAY::DelayCreateCddAllocations(
                *((ADAPTER_DISPLAY **)v17 + 365),
                (struct DXGDEVICE *)v20,
                v12,
                (unsigned int *)&v60,
                &v70,
                (struct COREDEVICEACCESS *)v76);
        if ( v43 >= 0 )
        {
          CddPrimaryShareResourceHandle = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(
                                            *((ADAPTER_DISPLAY **)v17 + 365),
                                            v12);
          if ( !ADAPTER_DISPLAY::IsVidPnSourceActive(*((ADAPTER_DISPLAY **)v17 + 365), v12) )
          {
            goto LABEL_78;
          }
          if ( ADAPTER_DISPLAY::IsVidPnSourceVisible(*((ADAPTER_DISPLAY **)v17 + 365), v12) )
          {
            goto LABEL_78;
          }
          v45 = ADAPTER_DISPLAY::PresentCddPrimary(
                  *((PERESOURCE ***)v17 + 365),
                  v62,
                  v12,
                  (struct COREDEVICEACCESS *)v76);
          if ( v45 >= 0 )
          {
            goto LABEL_78;
          }
          v46 = v45;
          WdLogSingleEntry3(2LL, v12, (__int64)v17, v45);
          v53 = v46;
          v52 = v17;
          v51 = v12;
          v36 = L"PresentFromCdd failed to present the existing Cdd Primary on VidPn source 0x%I64x on adapter 0x%I64x (St"
                 "atus = 0x%I64x).";
        }
        else
        {
          v44 = (struct COREDEVICEACCESS *)v43;
          WdLogSingleEntry2(2LL, (__int64)v17, v43);
          v53 = 0LL;
          v52 = v44;
          v51 = (__int64)v17;
          v36 = L"Failed to delay create CDD primary on adapter 0x%I64x (Status = 0x%I64x).";
        }
        goto LABEL_63;
      }
      v41 = v12;
      v42 = v40;
      WdLogSingleEntry4(2LL, v40, v41, *((int *)v17 + 102), *((unsigned int *)v17 + 101));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Ownership has been changed to 0x%I64x on VidPn source 0x%I64x on adapter 0x%I64x%08I64x.",
        v42,
        v41,
        *((int *)v17 + 102),
        *((unsigned int *)v17 + 101),
        0LL);
    }
    CddPrimaryShareResourceHandle = 0;
    goto LABEL_78;
  }
  WdLogSingleEntry2(2LL, (__int64)v11, (unsigned int)v12);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x!",
    (__int64)v11,
    v12,
    0LL,
    0LL,
    0LL);
  if ( *((_BYTE *)v11 + 209) )
  {
    CddPrimaryShareResourceHandle = 0;
LABEL_88:
    v47 = (_DWORD *)(v71 + 8);
    if ( v71 + 8 >= MmUserProbeAddress )
    {
      v47 = (_DWORD *)MmUserProbeAddress;
    }
    *v47 = CddPrimaryShareResourceHandle;
    if ( v67 )
    {
      DXGADAPTER::ReleaseReference(v67);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v55);
    }
    return 0LL;
  }
  if ( v67 )
  {
    DXGADAPTER::ReleaseReference(v67);
  }
LABEL_18:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
  if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v55);
  }
  return (unsigned int)PairingAdapters;
}
