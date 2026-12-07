/*
 * XREFs of DxgkCheckMonitorPowerState
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?DmmGetTargetLinkTrainingStatusFromSource@@YAJPEAXIPEAW4_DXGK_CONNECTION_STATUS@@@Z
 *     ?DmmIsWaitingForPowerOn@@YAJPEAXIAEAE@Z
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCheckMonitorPowerState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // r15
  __int64 v8; // rcx
  DXGSESSIONMGR *v9; // rsi
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // r14
  __int64 v12; // rbx
  DXGADAPTER *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // ebx
  DXGADAPTER *v17; // rsi
  __int64 v18; // r14
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v25; // rax
  unsigned int v26; // eax
  __int64 v27; // rcx
  bool v28; // sf
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  _QWORD *v32; // rax
  int IsWaitingForPowerOn; // eax
  char v34; // cl
  __int64 v35; // [rsp+20h] [rbp-88h]
  DXGADAPTER *v36; // [rsp+50h] [rbp-58h] BYREF
  int v37; // [rsp+60h] [rbp-48h] BYREF
  __int64 v38; // [rsp+68h] [rbp-40h]
  char v39; // [rsp+70h] [rbp-38h]
  _BYTE v40[8]; // [rsp+78h] [rbp-30h] BYREF
  DXGADAPTER *v41; // [rsp+80h] [rbp-28h]
  char v42; // [rsp+88h] [rbp-20h]
  DXGADAPTER *v43; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v44; // [rsp+C0h] [rbp+18h] BYREF

  v3 = (__int64 *)a1;
  v37 = -1;
  v38 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v39 = 1;
    v37 = 2046;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2046);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v37, 2046);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v7 = Current;
  if ( !Current )
  {
    v16 = -1073741811;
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
    goto LABEL_27;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 400LL))() )
  {
    v16 = -1071775738;
    WdLogSingleEntry1(3LL, -1071775738LL);
LABEL_27:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( !v39 )
    {
      return v16;
    }
    v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_44:
    if ( v28 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v37);
    }
    return v16;
  }
  v9 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v9 )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8);
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v9, CurrentProcessSessionId);
  }
  else
  {
    SessionDataForSpecifiedSession = 0LL;
  }
  if ( !SessionDataForSpecifiedSession )
  {
    v26 = PsGetCurrentProcessSessionId(v8);
    v16 = -1073741811;
    WdLogSingleEntry2(2LL, v26, -1073741811LL);
    v35 = (unsigned int)PsGetCurrentProcessSessionId(v27);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCheckMonitorPowerState is not called from a valid session (session ID = 0x%I64x), returning 0x%I64x",
      v35,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_27;
  }
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (__int64 *)MmUserProbeAddress;
  }
  v12 = *v3;
  v44 = v12;
  v43 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v36, v12, (struct _KTHREAD **)v7, &v43, 1);
  v13 = v43;
  if ( !v43 )
  {
    v29 = (unsigned int)v12;
    v16 = -1073741811;
    WdLogSingleEntry2(3LL, v29, -1073741811LL);
LABEL_25:
    if ( v36 )
    {
      DXGADAPTER::ReleaseReference(v36);
    }
    goto LABEL_27;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v7 + 11) + 208LL))() )
  {
    v16 = -1071775738;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v14) + 24) = -1071775738LL;
    goto LABEL_40;
  }
  v41 = v13;
  v42 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
  if ( *((_DWORD *)v13 + 50) == 1 )
  {
    v15 = *((_QWORD *)v43 + 365);
    if ( v15 )
    {
      if ( HIDWORD(v44) < *(_DWORD *)(v15 + 96) )
      {
        v16 = 0;
        if ( *((int *)SessionDataForSpecifiedSession + 4630) <= 0 )
        {
          v25 = (_QWORD *)WdLogNewEntry5_WdTrace(HIDWORD(v44));
          v16 = -1071775738;
          v25[3] = -1071775738LL;
          v25[4] = v43;
          v25[5] = HIDWORD(v44);
        }
        else
        {
          v17 = v43;
          v18 = HIDWORD(v44);
          if ( ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v43 + 365), HIDWORD(v44)) )
          {
            if ( !DXGADAPTER::IsVSyncAvailable(v17, v18) )
            {
              LODWORD(v44) = 0;
              LOBYTE(v43) = 0;
              if ( DXGADAPTER::DriverSupportSetTimingsFromVidPn(v17) )
              {
                goto LABEL_21;
              }
              IsWaitingForPowerOn = DmmIsWaitingForPowerOn(v20, v18, (unsigned __int8 *)&v43);
              v34 = (char)v43;
              if ( IsWaitingForPowerOn < 0 )
              {
                v34 = 0;
              }
              if ( !v34 )
              {
LABEL_21:
                if ( DXGADAPTER::DriverSupportSetTimingsFromVidPn(v17)
                  && (int)DmmGetTargetLinkTrainingStatusFromSource(v21, v18, (enum _DXGK_CONNECTION_STATUS *)&v44) >= 0
                  && (_DWORD)v44 == 12 )
                {
                  v16 = -2145517568;
                }
                else
                {
                  v16 = -1071775738;
                }
              }
              else
              {
                v16 = 0;
              }
            }
          }
          else
          {
            v32 = (_QWORD *)WdLogNewEntry5_WdTrace(v19);
            v16 = -1071775739;
            v32[3] = -1071775739LL;
            v32[4] = v17;
            v32[5] = v18;
          }
        }
        if ( v42 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
        }
        goto LABEL_25;
      }
      v16 = -1073741811;
      WdLogSingleEntry2(3LL, HIDWORD(v44), -1073741811LL);
    }
    else
    {
      v16 = -1073741637;
      WdLogSingleEntry2(3LL, (__int64)v43, -1073741637LL);
    }
    if ( v42 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
    }
LABEL_40:
    if ( v36 )
    {
      DXGADAPTER::ReleaseReference(v36);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( !v39 )
    {
      return v16;
    }
    LOBYTE(v22) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_44;
  }
  if ( v42 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
  }
  if ( v36 )
  {
    DXGADAPTER::ReleaseReference(v36);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v37);
  }
  return 3221226166LL;
}
