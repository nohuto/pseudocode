/*
 * XREFs of DxgkGetDisplayModeList
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AcquireConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@E@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAXPEAVDXGSESSIONDATA@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _lambda_4ad224167d91228276911ab76f1e9490_::operator()
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetDisplayModeList(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 Current; // rdi
  D3DKMT_DISPLAYMODE *pModeList; // r13
  UINT ModeCount; // r12d
  char v11; // r15
  ULONG64 v12; // rcx
  __int64 v13; // rsi
  struct DXGADAPTER *v14; // rbx
  __int64 v15; // r14
  int PairingAdapters; // eax
  __int64 v17; // rsi
  volatile signed __int64 *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  signed __int64 v21; // rax
  struct DXGADAPTER *v22; // rbx
  struct DXGGLOBAL *Global; // rax
  __int64 v24; // rcx
  struct DXGSESSIONDATA *v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  _KPROCESS *v28; // rsi
  int v29; // eax
  int DisplayModeList; // r14d
  ADAPTER_DISPLAY *v31; // rcx
  UINT v32; // esi
  char v33; // di
  __int64 v34; // rcx
  unsigned int v35; // eax
  unsigned int v36; // esi
  ULONG64 v37; // r10
  __int64 v38; // rbx
  _DWORD *v39; // rcx
  UINT i; // eax
  ULONG64 v41; // r8
  __int64 v42; // rdx
  _DWORD *v43; // r11
  __int32 v44; // r9d
  struct DXGSESSIONDATA *v45; // rdi
  struct DXGGLOBAL *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 CurrentProcess; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // r8
  DXGADAPTER *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r8
  int v59; // eax
  UINT v60; // edx
  __int64 v61; // rax
  int v62; // ecx
  UINT v63; // eax
  unsigned __int8 v64[4]; // [rsp+50h] [rbp-1E8h] BYREF
  int v65; // [rsp+54h] [rbp-1E4h]
  int v66; // [rsp+58h] [rbp-1E0h]
  int v67; // [rsp+60h] [rbp-1D8h] BYREF
  __int64 v68; // [rsp+68h] [rbp-1D0h]
  char v69; // [rsp+70h] [rbp-1C8h]
  char v70; // [rsp+78h] [rbp-1C0h]
  struct DXGADAPTER *v71; // [rsp+80h] [rbp-1B8h] BYREF
  UINT v72; // [rsp+88h] [rbp-1B0h]
  int v73; // [rsp+8Ch] [rbp-1ACh]
  struct _D3DKMT_DISPLAYMODE *v74; // [rsp+90h] [rbp-1A8h] BYREF
  struct DXGSESSIONDATA *v75; // [rsp+98h] [rbp-1A0h]
  unsigned int v76[4]; // [rsp+A0h] [rbp-198h]
  __int64 v77; // [rsp+B0h] [rbp-188h]
  struct DXGADAPTER *v78; // [rsp+B8h] [rbp-180h] BYREF
  struct DXGADAPTER *v79; // [rsp+C8h] [rbp-170h] BYREF
  ULONG64 v80; // [rsp+D0h] [rbp-168h]
  D3DKMT_DISPLAYMODE *v81; // [rsp+D8h] [rbp-160h]
  __int64 v82; // [rsp+E0h] [rbp-158h]
  struct _D3DKMT_GETDISPLAYMODELIST v83; // [rsp+E8h] [rbp-150h] BYREF
  unsigned __int64 v84; // [rsp+100h] [rbp-138h] BYREF
  ULONG64 v85; // [rsp+108h] [rbp-130h]
  ULONG64 v86; // [rsp+110h] [rbp-128h]
  _KAPC_STATE ApcState; // [rsp+118h] [rbp-120h] BYREF
  char v88; // [rsp+148h] [rbp-F0h]
  _BYTE v89[144]; // [rsp+150h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+1E0h] [rbp-58h]
  int v91; // [rsp+1F0h] [rbp-48h]
  int v92; // [rsp+1F4h] [rbp-44h]
  int v93; // [rsp+1F8h] [rbp-40h]

  v85 = a1;
  v67 = -1;
  v68 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v69 = 1;
    v67 = 2017;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2017);
    }
  }
  else
  {
    v69 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v67, 2017);
  Current = (__int64)DXGPROCESS::GetCurrent(v5, v4);
  v82 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v53 = PsGetCurrentProcess(v52, v51);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v53,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
    if ( !v69 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_91;
  }
  pModeList = 0LL;
  v81 = 0LL;
  ModeCount = 0;
  v64[0] = 0;
  v11 = 0;
  v12 = a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v12 = MmUserProbeAddress;
  }
  *(_OWORD *)v76 = *(_OWORD *)v12;
  v77 = *(_QWORD *)(v12 + 16);
  v79 = 0LL;
  v13 = v76[0];
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v78, v76[0], (struct _KTHREAD **)Current, &v79, 1);
  v14 = v79;
  if ( !v79 )
  {
    WdLogSingleEntry3(3LL, -1073741811LL, Current, v13);
    if ( v78 )
    {
      DXGADAPTER::ReleaseReference(v78);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
    if ( !v69 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_91;
  }
  v71 = 0LL;
  v84 = 0LL;
  v15 = v76[1];
  PairingAdapters = DxgkpGetPairingAdapters(v79, v76[1], 0LL, 0LL, &v71, &v84, 0);
  LODWORD(v17) = PairingAdapters;
  v65 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(4LL, (__int64)v14, v15, PairingAdapters);
    v56 = v78;
    if ( !v78 )
    {
      goto LABEL_80;
    }
    goto LABEL_79;
  }
  v18 = (volatile signed __int64 *)v71;
  if ( !v71 )
  {
    WdLogSingleEntry1(1LL, 5848LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 5848LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v89, (struct DXGADAPTER *const)v18, 0LL);
  v21 = _InterlockedExchangeAdd64(v18 + 3, 0xFFFFFFFFFFFFFFFFuLL);
  v22 = v71;
  if ( v21 == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v71 + 2), v71);
  }
  if ( !(unsigned int)DxgIsRemoteSessionUsingWddmMonitors(v20, v19) )
  {
    Global = DXGGLOBAL::GetGlobal();
    v25 = DXGSESSIONMGR::AcquireConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)Global + 118));
    v75 = v25;
    if ( v25 )
    {
      goto LABEL_14;
    }
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire console session mode change shared lock, returning 0x%I64x.",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v89);
    if ( v78 )
    {
      DXGADAPTER::ReleaseReference(v78);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
    if ( !v69 )
    {
      return 3221225485LL;
    }
    v54 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_91:
    McTemplateK0q_EtwWriteTransfer(v54, &EventProfilerExit, v55, v67);
    return 3221225485LL;
  }
  v25 = 0LL;
  v75 = 0LL;
  v59 = DxgkAcquireSessionModeChangeLock(0);
  v17 = v59;
  if ( v59 >= 0 )
  {
LABEL_14:
    v88 = 0;
    if ( v25 )
    {
      if ( (unsigned int)PsGetCurrentProcessSessionId(v24) != *(_DWORD *)v25 )
      {
        v11 = 1;
        v28 = (_KPROCESS *)*((_QWORD *)v25 + 2331);
        if ( (_KPROCESS *)PsGetCurrentProcess(v27, v26) != v28 )
        {
          KeStackAttachProcess(v28, &ApcState);
          v88 = 1;
        }
      }
    }
    v74 = 0LL;
    v29 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v89, 0LL);
    DisplayModeList = v29;
    v65 = v29;
    if ( v29 < 0 )
    {
      v66 = 7;
      WdLogSingleEntry4(7LL, v29, Current, v76[0], (__int64)v22);
      LODWORD(Current) = v76[1];
    }
    else
    {
      v31 = (ADAPTER_DISPLAY *)*((_QWORD *)v22 + 365);
      Current = v76[1];
      if ( v76[1] < *((_DWORD *)v31 + 24) && ADAPTER_DISPLAY::IsPartOfDesktop(v31, v76[1]) )
      {
        *(_QWORD *)&v83.hAdapter = *(_QWORD *)v76;
        *(&v83.ModeCount + 1) = HIDWORD(v77);
        v83.ModeCount = 0;
        v83.pModeList = 0LL;
        DisplayModeList = DxgkpGetDisplayModeList(
                            v22,
                            (struct COREADAPTERACCESS *)v89,
                            0,
                            &v83,
                            (const struct _D3DKMT_DISPLAYMODE **)&v74,
                            v64);
        v65 = DisplayModeList;
        v66 = 7;
        if ( DisplayModeList >= 0 )
        {
          ModeCount = v83.ModeCount;
          pModeList = v83.pModeList;
          v81 = v83.pModeList;
        }
      }
      else
      {
        DisplayModeList = -1071774972;
        v65 = -1071774972;
        v66 = 7;
        WdLogSingleEntry3(7LL, -1071774972LL, (__int64)v22, Current);
      }
    }
    if ( v11 && v88 )
    {
      KeUnstackDetachProcess(&ApcState);
      v88 = 0;
    }
    if ( DisplayModeList >= 0 )
    {
      v32 = ModeCount;
      if ( *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v22 + 365), Current) + 19) )
      {
        v33 = 1;
        v60 = 0;
        while ( v60 < ModeCount )
        {
          v61 = v60++;
          v62 = *((_DWORD *)&pModeList[v61].Flags + 1);
          v63 = v32 - 1;
          if ( (v62 & 0x10) == 0 )
          {
            v63 = v32;
          }
          v32 = v63;
        }
      }
      else
      {
        v33 = 0;
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v91 = 31;
      v92 = 119;
      v93 = 113;
      v34 = (v74 != 0LL) + v32;
      if ( *((_QWORD *)v22 + 366) )
      {
        v35 = 1;
        v66 = 1;
      }
      else
      {
        v35 = 7;
      }
      v36 = v34 * v35;
      v37 = *(_QWORD *)&v76[2];
      if ( *(_QWORD *)&v76[2] )
      {
        if ( (unsigned int)v77 < v36 )
        {
          DisplayModeList = -1073741789;
          v65 = -1073741789;
        }
        else
        {
          v70 = 0;
          v80 = *(_QWORD *)&v76[2];
          v38 = 0LL;
          while ( 1 )
          {
            v73 = v38;
            if ( (unsigned int)v38 >= v35 )
            {
              break;
            }
            for ( i = 0; ; ++i )
            {
              v72 = i;
              v41 = v37;
              if ( i >= ModeCount )
              {
                break;
              }
              v42 = i;
              if ( v33 )
              {
                v34 = *((unsigned int *)&pModeList[v42].Flags + 1);
                if ( (v34 & 0x10) != 0 )
                {
                  continue;
                }
              }
              v43 = (_DWORD *)v37;
              v86 = v37;
              v37 += 44LL;
              v80 = v37;
              v44 = si128.m128i_i32[v38];
              if ( v37 > MmUserProbeAddress || v37 <= (unsigned __int64)v43 )
              {
                *(_BYTE *)MmUserProbeAddress = 0;
              }
              *(_OWORD *)v41 = *(_OWORD *)&pModeList[v42].Width;
              *(_OWORD *)(v41 + 16) = *(_OWORD *)&pModeList[v42].RefreshRate.Numerator;
              *(_QWORD *)(v41 + 32) = *(_QWORD *)&pModeList[v42].DisplayFixedOutput;
              v34 = *((unsigned int *)&pModeList[v42].Flags + 1);
              *(_DWORD *)(v41 + 40) = v34;
              if ( pModeList[v42].RefreshRate.Numerator == -2 && pModeList[v42].RefreshRate.Denominator == -2 )
              {
                v43[4] = 64;
                v43[5] = 1;
                v43[3] = 64;
              }
              if ( v44 != 21 )
              {
                v43[2] = v44;
              }
            }
            if ( v74 )
            {
              v80 = v37 + 44;
              lambda_4ad224167d91228276911ab76f1e9490_::operator()(v34, v37, (__int64)v74, si128.m128i_i32[v38]);
            }
            v38 = (unsigned int)(v38 + 1);
            v35 = v66;
          }
        }
      }
      v39 = (_DWORD *)(v85 + 16);
      if ( v85 + 16 >= MmUserProbeAddress )
      {
        v39 = (_DWORD *)MmUserProbeAddress;
      }
      *v39 = v36;
    }
    if ( v64[0] )
    {
      operator delete(pModeList);
    }
    v45 = v75;
    if ( v75 )
    {
      v46 = DXGGLOBAL::GetGlobal();
      DXGSESSIONMGR::ReleaseConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)v46 + 118), v45);
    }
    else
    {
      DxgkReleaseSessionModeChangeLock();
    }
    if ( v88 )
    {
      KeUnstackDetachProcess(&ApcState);
      v88 = 0;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v89);
    if ( v78 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v78 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v78 + 2), v78);
      }
      DisplayModeList = v65;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
    if ( v69 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v67);
      }
    }
    return (unsigned int)DisplayModeList;
  }
  WdLogSingleEntry1(2LL, v59);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire current session mode change shared lock, returning 0x%I64x.",
    v17,
    0LL,
    0LL,
    0LL,
    0LL);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v89);
  v56 = v78;
  if ( v78 )
  {
LABEL_79:
    DXGADAPTER::ReleaseReference(v56);
  }
LABEL_80:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
  if ( v69 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v57, &EventProfilerExit, v58, v67);
  }
  return (unsigned int)v17;
}
