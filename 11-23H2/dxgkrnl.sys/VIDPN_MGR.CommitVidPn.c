/*
 * XREFs of ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     ?CacheVidPnToBeComitted@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@IAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@@Z
 *     ?DdiCommitVidPn@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_COMMITVIDPN@@@Z
 *     ?DmmLogCommitVidPnFailedPacket@@YAXPEAU_DXGKARG_COMMITVIDPN@@JW4DXGK_DIAG_COMMIT_VIDPN_STAGE@@@Z
 *     MonitorGetNumConnectedMonitor
 *     MonitorIsUsingSimulatedMonitor
 */

__int64 __fastcall VIDPN_MGR::CommitVidPn(
        VIDPN_MGR *this,
        __int64 a2,
        void *const a3,
        unsigned int a4,
        enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS a5,
        char a6,
        int a7,
        const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *a8,
        unsigned __int8 *a9)
{
  __int64 v9; // r12
  const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *v13; // r13
  char v14; // r14
  char v15; // di
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdi
  int v19; // r8d
  __int64 v20; // r8
  int v21; // eax
  int v23; // eax
  unsigned int v24; // ebx
  _DXGKARG_COMMITVIDPN v25; // [rsp+30h] [rbp-20h] BYREF

  v9 = a4;
  if ( a2 == -96 )
  {
    WdLogSingleEntry0(1LL);
  }
  v13 = a8;
  v25.hPrimaryAllocation = a3;
  v14 = a7;
  *(_QWORD *)&v25.Flags = 0LL;
  v15 = *((_BYTE *)a8 + 4) & 8;
  v25.AffectedVidPnSourceId = v9;
  LOBYTE(a7) = 0;
  v25.hFunctionalVidPn = (D3DKMDT_HVIDPN)(a2 & -(__int64)(a2 != -88));
  *(_QWORD *)&v25.Flags = a6 & 1 | (2 * (v14 & 1u));
  if ( !*((_QWORD *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (int)MonitorIsUsingSimulatedMonitor(*(DXGADAPTER **)(*((_QWORD *)this + 1) + 16LL), (char *)&a7) < 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (_BYTE)a7 || v14 )
  {
    v25.MonitorConnectivityChecks = D3DKMDT_MCC_IGNORE;
  }
  else
  {
    v25.MonitorConnectivityChecks = a5;
  }
  if ( !v15 )
  {
    if ( !*((_QWORD *)this + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    v17 = ADAPTER_DISPLAY::DdiCommitVidPn(*((ADAPTER_DISPLAY **)this + 1), &v25, v16);
    v18 = v17;
    if ( v17 == -1071774920 || v17 == -1071774976 )
    {
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      WdLogSingleEntry3(7LL, a2, v9, *(_QWORD *)(*((_QWORD *)this + 1) + 16LL));
      if ( v25.MonitorConnectivityChecks == D3DKMDT_MCC_ENFORCE && a9 )
      {
        *a9 = 1;
      }
      a7 = 0;
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( (int)MonitorGetNumConnectedMonitor(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL), &a7) < 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( a7 != 1 || v25.MonitorConnectivityChecks != D3DKMDT_MCC_ENFORCE || a6 )
      {
        goto LABEL_20;
      }
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      WdLogSingleEntry3(7LL, a2, v9, *(_QWORD *)(*((_QWORD *)this + 1) + 16LL));
      v25.MonitorConnectivityChecks = D3DKMDT_MCC_IGNORE;
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      v21 = ADAPTER_DISPLAY::DdiCommitVidPn(*((ADAPTER_DISPLAY **)this + 1), &v25, v20);
      v18 = v21;
      if ( v21 < 0 )
      {
        if ( !*((_QWORD *)this + 1) )
        {
          WdLogSingleEntry0(1LL);
        }
        WdLogSingleEntry4(7LL, a2, v9, *(_QWORD *)(*((_QWORD *)this + 1) + 16LL), v18);
        v19 = 2;
        goto LABEL_41;
      }
      DmmLogCommitVidPnFailedPacket((__int64)&v25, v21, 3);
    }
    else if ( v17 < 0 )
    {
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      WdLogSingleEntry3(2LL, a2, *(_QWORD *)(*((_QWORD *)this + 1) + 16LL), v18);
LABEL_20:
      v19 = 4;
LABEL_41:
      DmmLogCommitVidPnFailedPacket((__int64)&v25, v18, v19);
      return (unsigned int)v18;
    }
  }
  v23 = VIDPN_MGR::CacheVidPnToBeComitted(this, (const struct DMMVIDPN *)a2, v9, v13);
  v24 = v23;
  if ( v23 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry4(2LL, a2, v9, (int)(*(_DWORD *)v13 << 28) >> 28, v23);
  return v24;
}
