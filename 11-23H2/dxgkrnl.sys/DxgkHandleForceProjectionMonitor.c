/*
 * XREFs of DxgkHandleForceProjectionMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkInvalidateMonitorConnections
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     MonitorCreateSimulatedMonitor
 *     MonitorDestroySimulatedMonitor
 *     MonitorGetMonitorHandle
 *     MonitorGetMonitorType
 *     MonitorReleaseMonitorHandle
 */

__int64 __fastcall DxgkHandleForceProjectionMonitor(struct _LUID a1, unsigned int a2, unsigned int a3, int a4)
{
  __int64 v4; // r13
  __int64 v6; // r12
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // r12d
  const wchar_t *v13; // r9
  __int64 v14; // rdi
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v16; // rax
  DXGADAPTER *v17; // r14
  int v18; // r8d
  __int64 v19; // rsi
  int IsTargetForceable; // eax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // ebx
  int MonitorHandle; // eax
  __int64 v26; // r9
  int MonitorType; // eax
  int SimulatedMonitor; // eax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  int v33; // [rsp+20h] [rbp-E0h]
  int v34; // [rsp+30h] [rbp-D0h]
  bool v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  struct HDXGMONITOR__ *v37; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v38; // [rsp+60h] [rbp-A0h]
  int v39; // [rsp+68h] [rbp-98h] BYREF
  __int64 v40; // [rsp+70h] [rbp-90h]
  char v41; // [rsp+78h] [rbp-88h]
  __int64 v42[10]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v43[144]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = a2;
  v6 = a3;
  v37 = (struct HDXGMONITOR__ *)a1;
  v7 = a4;
  memset(v42, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v42[1]);
  v39 = -1;
  v42[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v42[3]) = 41;
  LOBYTE(v42[6]) = -1;
  v40 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2179;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerEnter, v9, 2179);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v39, 2179);
  v10 = v7;
  WdLogSingleEntry5(4LL, v6, v4, v7, SHIDWORD(v37), a1.LowPart);
  v11 = v6;
  v12 = v6 & 0x7FFFFFFF;
  v38 = v11 >> 31;
  if ( v12 > 2 )
  {
    v10 = v12;
    WdLogSingleEntry1(2LL, v12);
    v13 = L"Caller specified an invalid force projection monitor action %I64u.";
LABEL_55:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, v10, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_56;
  }
  if ( (_DWORD)v7 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      v14 = 3LL;
    }
    else
    {
      if ( (_DWORD)v7 != 2 )
      {
        WdLogSingleEntry1(2LL, v7);
        v13 = L"Caller specified an invalid force projection monitor type %I64u.";
        goto LABEL_55;
      }
      v14 = 4LL;
    }
  }
  else
  {
    v14 = 2LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  v16 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1, (unsigned __int64 *)&v37);
  v17 = v16;
  if ( !v16 )
  {
    WdLogSingleEntry1(3LL, 1940LL);
LABEL_56:
    LODWORD(v19) = -1073741811;
    goto LABEL_57;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v43, v16, 0LL);
  v19 = (int)COREADAPTERACCESS::AcquireExclusive((__int64)v43, v18 + 1, v18);
  DXGADAPTER::ReleaseReference(v17);
  if ( (int)v19 >= 0 )
  {
    v35 = 0;
    IsTargetForceable = DmmIsTargetForceable(v17, v4, &v35, 0);
    LODWORD(v19) = IsTargetForceable;
    if ( IsTargetForceable >= 0 && !v35 )
    {
      v21 = (__int64)v17;
      v22 = v4;
      v23 = 4LL;
LABEL_46:
      WdLogSingleEntry2(v23, v22, v21);
      goto LABEL_47;
    }
    v24 = 0;
    v36 = 0;
    if ( IsTargetForceable >= 0 )
    {
      v37 = 0LL;
      MonitorHandle = MonitorGetMonitorHandle((__int64)v17, v4, 0, DxgkHandleForceProjectionMonitor, &v37);
      LODWORD(v19) = MonitorHandle;
      if ( MonitorHandle < 0 )
      {
        if ( MonitorHandle != -1073741275 )
        {
          goto LABEL_50;
        }
        if ( v37 )
        {
          WdLogSingleEntry1(1LL, 2007LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"hOldMonitor == NULL", 2007LL, 0LL, 0LL, 0LL, 0LL);
        }
        LODWORD(v19) = 0;
      }
      else
      {
        MonitorType = MonitorGetMonitorType(v37, &v36);
        v24 = v36;
        LODWORD(v19) = MonitorType;
        if ( MonitorType >= 0 && !v36 )
        {
          WdLogSingleEntry1(1LL, 1996LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(!NT_SUCCESS(ntStatus)) || (OldMonitorType != DMM_VMT_UNINITIALIZED)",
            1996LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (int)MonitorReleaseMonitorHandle((__int64)v17, (__int64)v37, DxgkHandleForceProjectionMonitor) < 0 )
        {
          WdLogSingleEntry1(1LL, 2001LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_ntStatus)", 2001LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (int)v19 < 0 )
        {
          goto LABEL_50;
        }
      }
      if ( v12 != 2 )
      {
        if ( v12 )
        {
          if ( !v24 )
          {
            WdLogSingleEntry1(2LL, v4);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Caller specified traget %I64u does not have any monitor connected.\n",
              v4,
              0LL,
              0LL,
              0LL,
              0LL);
LABEL_47:
            LODWORD(v19) = -1073741811;
            goto LABEL_50;
          }
          if ( (_DWORD)v14 != v24 )
          {
            v21 = v24;
            v23 = 3LL;
            v22 = (unsigned int)v14;
            goto LABEL_46;
          }
          SimulatedMonitor = MonitorDestroySimulatedMonitor(
                               (PERESOURCE *)v17,
                               v4,
                               (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v42);
        }
        else
        {
          if ( v24 && (v24 != 1 || (_DWORD)v14 == 4) && v24 != 5 && (int)v14 >= v24 )
          {
            WdLogSingleEntry2(2LL, v14, v24);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"The new force porjection monitor type %I64u has lower priority than old one %I64u.\n",
              v14,
              v24,
              0LL,
              0LL,
              0LL);
            goto LABEL_50;
          }
          SimulatedMonitor = MonitorCreateSimulatedMonitor(
                               (PERESOURCE *)v17,
                               v4,
                               v14,
                               v26,
                               v33,
                               0,
                               v34,
                               (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v42);
        }
        LODWORD(v19) = SimulatedMonitor;
      }
    }
LABEL_50:
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v43);
    if ( (_BYTE)v38 )
    {
      v29 = DxgkInvalidateMonitorConnections(1LL);
      if ( v29 < 0 )
      {
        WdLogSingleEntry1(3LL, v29);
      }
    }
    goto LABEL_53;
  }
  WdLogSingleEntry2(3LL, (__int64)v17, v19);
LABEL_53:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v43);
LABEL_57:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 )
  {
    LOBYTE(v30) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v39);
    }
  }
  return (unsigned int)v19;
}
