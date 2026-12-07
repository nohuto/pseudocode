/*
 * XREFs of ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callers:
 *     DxgkCreateOutputDupl
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?CompleteInitialization@OUTPUTDUPL_MGR@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 *     ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?CreateRemoteOutputDuplMgr@OUTPUTDUPL_SESSION_MGR@@QEAAJI@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?OutputDuplIsAllowedByMdmPolicy@@YA_NXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCreateOutputDuplInternal(
        struct _D3DKMT_CREATE_OUTPUTDUPL *a1,
        struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *a2,
        __int64 a3)
{
  struct DXGADAPTER *v3; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r15
  __int64 v9; // rbx
  const wchar_t *v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rcx
  DXGSESSIONMGR *v13; // rdi
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  struct DXGADAPTER **v20; // r9
  D3DKMT_HANDLE hAdapter; // edx
  int v22; // eax
  struct DXGADAPTER *v23; // r12
  struct DXGADAPTER *v24; // rsi
  __int64 v25; // rdx
  int OutputDuplManager; // eax
  OUTPUTDUPL_MGR *v27; // rsi
  __int64 v28; // rcx
  DXGSESSIONMGR *v29; // rsi
  unsigned int v30; // eax
  struct DXGSESSIONDATA *v31; // rax
  OUTPUTDUPL_SESSION_MGR *v32; // r15
  __int64 v33; // rbx
  const wchar_t *v34; // r9
  __int64 v35; // rsi
  UINT KeyedMutexCount; // eax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // eax
  int OutputDuplication; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  struct DXGPROCESS *v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // r8
  int v46; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v47; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 Current; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v49[8]; // [rsp+68h] [rbp-98h] BYREF
  PULONG_PTR PushLock; // [rsp+70h] [rbp-90h]
  int v51; // [rsp+78h] [rbp-88h]
  struct DXGADAPTER *v52; // [rsp+80h] [rbp-80h] BYREF
  struct DXGADAPTER *v53; // [rsp+88h] [rbp-78h] BYREF
  OUTPUTDUPL_MGR *v54; // [rsp+90h] [rbp-70h] BYREF
  int v55; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-60h]
  char v57; // [rsp+A8h] [rbp-58h]
  DXGADAPTER *v58; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v59[144]; // [rsp+C0h] [rbp-40h] BYREF

  v55 = -1;
  v3 = 0LL;
  v56 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v57 = 1;
    v55 = 2061;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2061);
    }
  }
  else
  {
    v57 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v55, 2061);
  if ( (unsigned __int64)a1 <= MmUserProbeAddress )
  {
    WdLogSingleEntry1(1LL, 3171LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(ULONG_PTR)pCreate > MM_USER_PROBE_ADDRESS",
      3171LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = (unsigned __int64)DXGPROCESS::GetCurrent(v7, v6);
  v8 = Current;
  if ( !Current )
  {
    v9 = 3176LL;
    WdLogSingleEntry1(2LL, 3176LL);
    v10 = L"Invalid process context.";
    LODWORD(v11) = -1073741811;
LABEL_18:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_66;
  }
  v13 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v13 )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v12);
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v13, CurrentProcessSessionId);
  }
  else
  {
    SessionDataForSpecifiedSession = 0LL;
  }
  if ( *((_DWORD *)SessionDataForSpecifiedSession + 4738) )
  {
    v9 = 3184LL;
    WdLogSingleEntry1(2LL, 3184LL);
    v10 = L"Screen capture (DDA) is disabled in VAIL container";
    LODWORD(v11) = -1073741790;
    goto LABEL_18;
  }
  if ( !OutputDuplIsAllowedByMdmPolicy() )
  {
    v9 = 3191LL;
    WdLogSingleEntry1(2LL, 3191LL);
    v10 = L"Screen capture (DDA) is disabled because of MDM policy";
    LODWORD(v11) = -1073741790;
    goto LABEL_18;
  }
  v18 = (*(_DWORD *)a2 ^ (32 * DxgIsRemoteSessionUsingXddmMonitors(v17, v16))) & 0x20;
  v46 = 0;
  *(_DWORD *)a2 ^= v18;
  (*(void (__fastcall **)(int *, _QWORD, _QWORD))(*(_QWORD *)(v8 + 88) + 224LL))(&v46, 0LL, 0LL);
  if ( !v46 )
  {
    v9 = 3203LL;
    WdLogSingleEntry1(2LL, 3203LL);
    v10 = L"Output duplication is not supported on disconnected session";
    LODWORD(v11) = -2147483611;
    goto LABEL_18;
  }
  v19 = *(_DWORD *)a2;
  v20 = &v47;
  hAdapter = a1->hAdapter;
  v47 = 0LL;
  if ( (v19 & 0x20) != 0 )
  {
    v20 = 0LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v58, hAdapter, (struct _KTHREAD **)v8, v20, 1);
  v22 = *(_DWORD *)a2;
  LODWORD(v11) = 0;
  v54 = 0LL;
  v23 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  if ( (v22 & 0x20) == 0 )
  {
    v24 = v47;
    if ( !v47 )
    {
      v25 = a1->hAdapter;
      v11 = -1073741811LL;
LABEL_26:
      WdLogSingleEntry2(3LL, v25, v11);
      goto LABEL_64;
    }
    OutputDuplManager = FindOutputDuplManager(
                          v47,
                          a1->VidPnSourceId,
                          &v52,
                          (unsigned __int64 *)&v47,
                          &v53,
                          &Current,
                          &v54);
    v11 = OutputDuplManager;
    if ( OutputDuplManager < 0 )
    {
      v25 = (__int64)v24;
      goto LABEL_26;
    }
    v23 = v52;
    v3 = v53;
    v27 = v54;
    goto LABEL_37;
  }
  v29 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v29
    && (v30 = PsGetCurrentProcessSessionId(v28),
        (v31 = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v29, v30)) != 0LL) )
  {
    v32 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)v31 + 1);
    if ( v32 )
    {
      v27 = (OUTPUTDUPL_MGR *)*((_QWORD *)v32 + 15);
      if ( !v27 )
      {
        v35 = (*(unsigned int (**)(void))(*(_QWORD *)(Current + 88) + 328LL))();
        LODWORD(v11) = OUTPUTDUPL_SESSION_MGR::CreateRemoteOutputDuplMgr(v32, v35);
        if ( (int)v11 < 0 )
        {
          WdLogSingleEntry1(2LL, (unsigned int)v35);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to create remote output duplication manager for 0x%I64x sources",
            v35,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_64;
        }
        v27 = (OUTPUTDUPL_MGR *)*((_QWORD *)v32 + 15);
      }
      v8 = Current;
LABEL_37:
      KeyedMutexCount = a1->KeyedMutexCount;
      if ( KeyedMutexCount )
      {
        if ( KeyedMutexCount > 3 )
        {
          WdLogSingleEntry1(2LL, a1->KeyedMutexCount);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid KeyedMutexCount specified 0x%I64x",
            a1->KeyedMutexCount,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v11) = -1073741811;
          goto LABEL_64;
        }
        *(_DWORD *)a2 &= ~0x10u;
      }
      else
      {
        *(_DWORD *)a2 |= 0x10u;
      }
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v59, v23, v3);
      if ( (*(_DWORD *)a2 & 0x20) == 0 )
      {
        DXGADAPTER::ReleaseReference(v23);
        DXGADAPTER::ReleaseReference(v3);
        LODWORD(v11) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v59, 0LL);
        if ( (int)v11 < 0 )
        {
          goto LABEL_48;
        }
      }
      VidPnSourceId = a1->VidPnSourceId;
      if ( VidPnSourceId >= *((_DWORD *)v27 + 19) )
      {
        WdLogSingleEntry1(2LL, VidPnSourceId);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid source ID 0x%I64x",
          a1->VidPnSourceId,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v11) = -1071774972;
LABEL_48:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v59);
        goto LABEL_64;
      }
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v49, (struct _KTHREAD **)v27 + 3, 0);
      DXGPUSHLOCK::AcquireExclusive(PushLock);
      v51 = 2;
      if ( !*((_DWORD *)v27 + 18) )
      {
        WdLogSingleEntry1(2LL, 3325LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Connection currently not allowed",
          3325LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v11) = -2147483611;
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v49);
        goto LABEL_48;
      }
      if ( (*(_DWORD *)a2 & 1) != 0 )
      {
        if ( (*(_DWORD *)a2 & 0x10) != 0 )
        {
          goto LABEL_54;
        }
        OutputDuplication = OUTPUTDUPL_MGR::CompleteInitialization(v27, a1);
      }
      else
      {
        OutputDuplication = OUTPUTDUPL_MGR::CreateOutputDuplication(v27, a1, a2);
      }
      LODWORD(v11) = OutputDuplication;
LABEL_54:
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v49);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v59);
      if ( (int)v11 >= 0 && (*(_DWORD *)a2 & 1) != 0 && (*(_DWORD *)a2 & 0x10) == 0 )
      {
        v41 = DXGPROCESS::GetCurrent(v40, v39);
        v42 = v41 ? *((_QWORD *)v41 + 11) : 0LL;
        PushLock = (PULONG_PTR)v8;
        LOBYTE(v51) = 0;
        DXGUSERCRIT::Acquire((DXGUSERCRIT *)v49, 1u);
        (*(void (**)(void))(v42 + 192))();
        if ( (_BYTE)v51 )
        {
          LOBYTE(v51) = 0;
          (*(void (**)(void))(PushLock[11] + 40))();
        }
      }
      goto LABEL_64;
    }
    v33 = 3257LL;
    WdLogSingleEntry1(2LL, 3257LL);
    v34 = L"OUTPUTDUPL_SESSION_MGR is NULL";
  }
  else
  {
    v33 = 3250LL;
    WdLogSingleEntry1(2LL, 3250LL);
    v34 = L"DXGSESSIONDATA is NULL";
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v34, v33, 0LL, 0LL, 0LL, 0LL);
  LODWORD(v11) = -1073741801;
LABEL_64:
  if ( v58 )
  {
    DXGADAPTER::ReleaseReference(v58);
  }
LABEL_66:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
  if ( v57 )
  {
    LOBYTE(v43) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v55);
    }
  }
  return (unsigned int)v11;
}
