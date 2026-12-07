/*
 * XREFs of DxgkGetScanLine
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DdiGetScanLine@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETSCANLINE@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetScanLine@REMOTE_VSYNC@@QEAAJPEAU_DXGKARG_GETSCANLINE@@@Z
 *     ?GetScanLineEmulation@BLTQUEUE@@QEAAXPEAIPEAE@Z
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetScanLine(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  struct _KTHREAD **Current; // rbx
  unsigned int ScanLine; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // sf
  _OWORD *v12; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct DXGADAPTER *v16; // rbx
  __int64 v17; // rcx
  DXGSESSIONMGR *v18; // rbx
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  REMOTE_VSYNC *v21; // rcx
  __int64 v22; // rsi
  int PairingAdapters; // eax
  int v24; // r12d
  __int64 v25; // rcx
  __int64 v26; // r8
  struct DXGADAPTER *v28; // rbx
  __int64 v29; // r10
  __int64 v30; // rcx
  unsigned int v31; // r8d
  BOOLEAN InVerticalBlank; // al
  bool v33; // cc
  UINT v34; // ecx
  __int64 v35; // r8
  __int64 v36; // rdx
  ADAPTER_DISPLAY *v37; // rcx
  unsigned int v38; // eax
  _BYTE *v39; // rdx
  _DWORD *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  int v43; // [rsp+50h] [rbp-118h] BYREF
  __int64 v44; // [rsp+58h] [rbp-110h]
  char v45; // [rsp+60h] [rbp-108h]
  struct DXGADAPTER *v46; // [rsp+68h] [rbp-100h] BYREF
  DXGADAPTER *v47; // [rsp+70h] [rbp-F8h] BYREF
  unsigned int v48[4]; // [rsp+80h] [rbp-E8h]
  unsigned __int64 v49; // [rsp+90h] [rbp-D8h] BYREF
  _DXGKARG_GETSCANLINE v50; // [rsp+98h] [rbp-D0h] BYREF
  _BYTE v51[144]; // [rsp+B0h] [rbp-B8h] BYREF

  v43 = -1;
  v44 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v45 = 1;
    v43 = 2034;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2034);
    }
  }
  else
  {
    v45 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v43, 2034);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    ScanLine = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( !v45 )
    {
      return ScanLine;
    }
    v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_46:
    if ( v11 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v43);
    }
    return ScanLine;
  }
  v12 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v12 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v48 = *v12;
  *(_QWORD *)&v50.VidPnTargetId = 0LL;
  v50.ScanLine = 0;
  if ( v48[0] || !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(MmUserProbeAddress, v6) )
  {
    v46 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v47, v48[0], Current, &v46, 1);
    v16 = v46;
    if ( !v46 )
    {
      ScanLine = -1073741811;
      WdLogSingleEntry2(3LL, v48[0], -1073741811LL);
      if ( v47 )
      {
        DXGADAPTER::ReleaseReference(v47);
      }
      goto LABEL_7;
    }
    if ( (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v15, v14) )
    {
      if ( *((_BYTE *)v16 + 209)
        && ((v18 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118)) == 0LL
          ? (SessionDataForSpecifiedSession = 0LL)
          : (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v17),
             SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                                v18,
                                                CurrentProcessSessionId)),
            *((_DWORD *)SessionDataForSpecifiedSession + 4738)) )
      {
        v21 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1064);
      }
      else
      {
        v21 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 992);
      }
      ScanLine = REMOTE_VSYNC::GetScanLine(v21, &v50);
LABEL_67:
      if ( v47 )
      {
        DXGADAPTER::ReleaseReference(v47);
      }
      goto LABEL_69;
    }
    v46 = 0LL;
    v22 = v48[1];
    PairingAdapters = DxgkpGetPairingAdapters(v16, v48[1], 0LL, 0LL, &v46, &v49, 0);
    v24 = PairingAdapters;
    if ( PairingAdapters < 0 )
    {
      WdLogSingleEntry3(4LL, (__int64)v16, (unsigned int)v22, PairingAdapters);
LABEL_28:
      if ( v47 )
      {
        DXGADAPTER::ReleaseReference(v47);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
      if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v43);
      }
      return (unsigned int)v24;
    }
    v28 = v46;
    if ( !v46 )
    {
      WdLogSingleEntry1(1LL, 7931LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 7931LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v51, v28, 0LL);
    DXGADAPTER::ReleaseReference(v28);
    v24 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v51, 0LL);
    if ( v24 < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
      goto LABEL_28;
    }
    if ( !*((_QWORD *)v28 + 365) )
    {
      WdLogSingleEntry1(1LL, 7945LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsDisplayAdapter()",
        7945LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (unsigned int)v22 >= *(_DWORD *)(*((_QWORD *)v28 + 365) + 96LL) )
    {
      ScanLine = -1073741811;
      WdLogSingleEntry2(3LL, v22, -1073741811LL);
LABEL_42:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
      if ( v47 )
      {
        DXGADAPTER::ReleaseReference(v47);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
      if ( !v45 )
      {
        return ScanLine;
      }
      LOBYTE(v9) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_46;
    }
    if ( !DXGADAPTER::IsVSyncAvailable(v28, v22) )
    {
      v29 = *((_QWORD *)v28 + 365);
      v30 = *(_QWORD *)(v29 + 128);
      v31 = *(_DWORD *)(v30 + 4000 * v22 + 1096) + 20;
      InVerticalBlank = v50.InVerticalBlank;
      v33 = v31 <= *(_DWORD *)(v30 + 4000 * v22 + 1012);
      if ( v31 > *(_DWORD *)(v30 + 4000 * v22 + 1012) )
      {
        InVerticalBlank = 1;
      }
      v50.InVerticalBlank = InVerticalBlank;
      v34 = 0;
      if ( v33 )
      {
        v34 = v31;
      }
      *(_DWORD *)(4000 * v22 + *(_QWORD *)(v29 + 128) + 1096) = v34;
      v50.ScanLine = v34;
      ScanLine = 0;
      goto LABEL_66;
    }
    v35 = *(unsigned int *)(4000 * v22 + *(_QWORD *)(*((_QWORD *)v28 + 365) + 128LL) + 1088);
    v50.VidPnTargetId = v35;
    if ( (_DWORD)v35 == -1 )
    {
      ScanLine = -1071774912;
      WdLogSingleEntry3(4LL, v22, v48[0], -1071774912LL);
      goto LABEL_42;
    }
    if ( *((_QWORD *)v28 + 366) )
    {
      v37 = (ADAPTER_DISPLAY *)*((_QWORD *)v28 + 365);
    }
    else
    {
      v36 = *(_QWORD *)(*((_QWORD *)v28 + 365) + 448LL);
      if ( !v36 )
      {
        ScanLine = -1073741811;
LABEL_66:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
        goto LABEL_67;
      }
      if ( !*(_BYTE *)(v36 + 96) )
      {
        BLTQUEUE::GetScanLineEmulation(
          (struct _KTHREAD **)(*(_QWORD *)(v36 + 8) + 2920 * v22),
          &v50.ScanLine,
          &v50.InVerticalBlank);
        v38 = 0;
LABEL_65:
        ScanLine = v38;
        goto LABEL_66;
      }
      v37 = *(ADAPTER_DISPLAY **)(v36 + 88);
    }
    v38 = ADAPTER_DISPLAY::DdiGetScanLine(v37, &v50, v35);
    goto LABEL_65;
  }
  Global = DXGGLOBAL::GetGlobal();
  ScanLine = REMOTE_VSYNC::GetScanLine((struct DXGGLOBAL *)((char *)Global + 992), &v50);
LABEL_69:
  if ( (ScanLine & 0x80000000) != 0 )
  {
    goto LABEL_7;
  }
  v39 = (_BYTE *)(a1 + 8);
  if ( a1 + 8 >= MmUserProbeAddress )
  {
    v39 = (_BYTE *)MmUserProbeAddress;
  }
  *v39 = v50.InVerticalBlank;
  v40 = (_DWORD *)(a1 + 12);
  if ( a1 + 12 >= MmUserProbeAddress )
  {
    v40 = (_DWORD *)MmUserProbeAddress;
  }
  *v40 = v50.ScanLine;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
  if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v43);
  }
  return 0LL;
}
