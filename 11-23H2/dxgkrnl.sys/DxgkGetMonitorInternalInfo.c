/*
 * XREFs of DxgkGetMonitorInternalInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_AddReference@DXGMONITOR@@QEAAXPEAX@Z
 *     ?_GetLinkInfo@DXGMONITOR@@QEBAJPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?_GetPreferredMonitorSourceMode@MonitorModes@DxgMonitor@@QEBAJPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkConvertLegacyQDCAdapterAndIdToActual
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     MonitorGetAdvancedColorParams
 *     MonitorGetCCDMonitorID
 *     MonitorGetDisplayHdrSupportLevel
 *     MonitorGetDisplayIDFromMonitor
 *     MonitorGetDpiInfoFromDescriptor
 *     MonitorGetMonitorOrientationsFromMonitor
 *     MonitorGetNativeFlags
 *     MonitorGetPseudoSpecializedState
 *     MonitorIsMonitorEdidless
 *     MonitorReleaseMonitorHandle
 */

__int64 __fastcall DxgkGetMonitorInternalInfo(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  int v10; // r15d
  DXGGLOBAL *Global; // rax
  ULONG LowPart; // ebx
  struct DXGADAPTER *v13; // rax
  unsigned __int64 v14; // r14
  struct DXGADAPTER *const v15; // rdx
  DXGADAPTER *v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  MONITOR_MGR *v20; // r12
  int MonitorInstance; // eax
  DXGMONITOR *v22; // rbx
  struct HDXGMONITOR__ *MonitorHandle; // rax
  unsigned int v24; // ebx
  DXGMONITOR **v25; // r12
  unsigned int *v26; // rsi
  _DWORD *v27; // rbx
  char v28; // cl
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  int CCDMonitorID; // eax
  __int64 v34; // r14
  int AdvancedColorParams; // eax
  bool v36; // zf
  int *v37; // r14
  int v38; // edx
  unsigned int v39; // edx
  int v40; // eax
  int v41; // edx
  struct DXGMONITOR *v42; // rdi
  int LinkInfo; // eax
  int v44; // eax
  int DisplayIDFromMonitor; // eax
  unsigned int v46; // edx
  bool v47; // cf
  int v48; // eax
  unsigned __int64 v49; // rcx
  UINT cy; // eax
  int v51; // eax
  __int64 v52; // r14
  __int64 HighPart; // rbx
  const wchar_t *v54; // r9
  __int64 v55; // r14
  __int64 v56; // r14
  __int64 v57; // rbx
  __int64 v58; // rdi
  __int64 v59; // rsi
  __int64 v60; // rbx
  int v61; // eax
  __int64 v62; // rdi
  __int64 v63; // rsi
  __int64 v64; // rbx
  struct DXGMONITOR *v65; // rbx
  int v66; // eax
  int PreferredMonitorSourceMode; // edi
  char v68; // [rsp+50h] [rbp-B0h] BYREF
  bool v69[3]; // [rsp+51h] [rbp-AFh] BYREF
  unsigned int v70; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v71; // [rsp+58h] [rbp-A8h] BYREF
  int v72; // [rsp+5Ch] [rbp-A4h] BYREF
  __int16 v73; // [rsp+60h] [rbp-A0h]
  struct DXGMONITOR *v74; // [rsp+68h] [rbp-98h] BYREF
  struct _LUID v75; // [rsp+70h] [rbp-90h] BYREF
  __int64 v76; // [rsp+78h] [rbp-88h] BYREF
  __int64 v77; // [rsp+80h] [rbp-80h]
  __int64 v78; // [rsp+88h] [rbp-78h]
  unsigned __int64 v79; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *v80; // [rsp+98h] [rbp-68h]
  int v81; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v82; // [rsp+A8h] [rbp-58h]
  char v83; // [rsp+B0h] [rbp-50h]
  struct _DXGK_MONITORLINKINFO v84; // [rsp+B8h] [rbp-48h] BYREF
  _D3DKMDT_MONITOR_SOURCE_MODE v85; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v86; // [rsp+130h] [rbp+30h] BYREF
  int v87; // [rsp+138h] [rbp+38h]
  _BYTE v88[8]; // [rsp+140h] [rbp+40h] BYREF
  char v89[64]; // [rsp+148h] [rbp+48h] BYREF
  char v90[72]; // [rsp+188h] [rbp+88h] BYREF

  v81 = -1;
  LODWORD(v6) = a1;
  v7 = a2;
  v8 = 1LL;
  v80 = a4;
  v70 = a2;
  v76 = a1;
  v78 = a5;
  v82 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v83 = 1;
    v81 = 2186;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2186);
    }
  }
  else
  {
    v83 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v81, 2186);
  v75 = 0LL;
  v71 = 0;
  v9 = DxgkConvertLegacyQDCAdapterAndIdToActual((struct _LUID *)&v76, v7, &v75, &v71);
  v10 = v9;
  if ( v9 < 0 )
  {
    v52 = v7;
    v6 = (unsigned int)v6;
    HighPart = SHIDWORD(v76);
    v8 = v9;
    WdLogSingleEntry4(2LL, SHIDWORD(v76), (unsigned int)v6, v52, v9);
    v54 = L"Failed to get adapter LUID from LUID (0x%I64x%08I64x), target ID 0x%I64x (Status = 0x%I64x).";
LABEL_60:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v54, HighPart, v6, v52, v8, 0LL);
    goto LABEL_29;
  }
  Global = DXGGLOBAL::GetGlobal();
  LowPart = v75.LowPart;
  v13 = DXGGLOBAL::ReferenceAdapterByLuid(Global, v75, &v79);
  v79 = (unsigned __int64)v13;
  v14 = (unsigned __int64)v13;
  if ( !v13 )
  {
    v6 = LowPart;
    v10 = -1073741811;
    HighPart = v75.HighPart;
    WdLogSingleEntry4(2LL, v75.HighPart, (unsigned int)v6, -1073741811LL, 0LL);
    v54 = L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetMonitorInternalInfo function, returning 0x%I64x.";
    v8 = 0LL;
LABEL_59:
    v52 = -1073741811LL;
    goto LABEL_60;
  }
  if ( !*((_QWORD *)v13 + 365) )
  {
    DXGADAPTER::ReleaseReference(v13);
    v6 = LowPart;
    v10 = -1073741811;
    HighPart = v75.HighPart;
    WdLogSingleEntry4(2LL, v75.HighPart, (unsigned int)v6, -1073741811LL, 1LL);
    v54 = L"Caller specified adapter 0x%I64x%08I64x is not a display adapter, returning 0x%I64x";
    goto LABEL_59;
  }
  v88[1] = 0;
  COREACCESS::COREACCESS((COREACCESS *)v89, v13);
  COREACCESS::COREACCESS((COREACCESS *)v90, v15);
  DXGADAPTER::ReleaseReference(v16);
  v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v88, 0LL);
  v10 = v17;
  if ( v17 >= 0 )
  {
    v19 = WdLogNewEntry5_WdTrace(v18);
    *(_QWORD *)(v19 + 24) = v71;
    *(_QWORD *)(v19 + 32) = v14;
    if ( v71 != -1 )
    {
      if ( !*(_QWORD *)(v14 + 2920) )
      {
        WdLogSingleEntry0(1LL);
      }
      v20 = *(MONITOR_MGR **)(*(_QWORD *)(v14 + 2920) + 112LL);
      if ( v20 )
      {
        v74 = 0LL;
        MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v20, v71, 0, &v74);
        v72 = MonitorInstance;
        if ( MonitorInstance == -1073741275 )
        {
          WdLogSingleEntry2(7LL, v71, (__int64)v20);
          v10 = -1073741275;
        }
        else
        {
          if ( MonitorInstance >= 0 )
          {
            v22 = v74;
            if ( !v74 )
            {
              WdLogSingleEntry0(1LL);
            }
            DXGMONITOR::_AddReference(v22, DxgkGetMonitorInternalInfo);
            MonitorHandle = MONITOR_MGR::_GetMonitorHandle(v22);
            v24 = 0;
            v25 = (DXGMONITOR **)MonitorHandle;
            if ( !MonitorHandle )
            {
              WdLogSingleEntry1(1LL, 7485LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"MonitorHandle != NULL",
                7485LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v24 = 0;
            }
            if ( !a3 )
            {
              v26 = v80;
              if ( !v80 )
              {
                v27 = (_DWORD *)v78;
                if ( !v78 )
                {
LABEL_25:
                  if ( (int)MonitorReleaseMonitorHandle(v14, (__int64)v25, DxgkGetMonitorInternalInfo) < 0 )
                  {
                    WdLogSingleEntry1(1LL, 7650LL);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"NT_SUCCESS(Status2)",
                      7650LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  v10 = 0;
                  goto LABEL_28;
                }
LABEL_20:
                v71 = 0;
                v70 = 0;
                MonitorGetMonitorOrientationsFromMonitor((__int64)v25, &v71, &v70);
                v28 = v71;
                v29 = v70;
                if ( v26 && v27 )
                {
                  *v26 = v71;
                  *v27 = v29;
                }
                if ( a3 )
                {
                  *(_DWORD *)(a3 + 932) = (((_BYTE)v29 - v28) & 3) + 1;
                }
                goto LABEL_25;
              }
LABEL_19:
              v27 = (_DWORD *)v78;
              goto LABEL_20;
            }
            CCDMonitorID = MonitorGetCCDMonitorID(v25, 260, (unsigned __int16 *)(a3 + 20));
            v34 = v70;
            v77 = v70;
            if ( CCDMonitorID < 0 )
            {
              v56 = SHIDWORD(v76);
              v57 = CCDMonitorID;
              WdLogSingleEntry4(2LL, SHIDWORD(v76), (unsigned int)v6, v77, CCDMonitorID);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to get monitor CCD name from adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
                v56,
                (unsigned int)v6,
                v77,
                v57,
                0LL);
              v34 = v77;
              v24 = 0;
            }
            LOWORD(v70) = 0;
            v72 = 0;
            v73 = 0;
            memset(&v85, 0, 48);
            AdvancedColorParams = MonitorGetAdvancedColorParams((__int64)v25, &v70, (__int64)&v85, (__int64)&v72);
            if ( AdvancedColorParams < 0 )
            {
              v58 = (unsigned int)v6;
              v59 = SHIDWORD(v76);
              v60 = AdvancedColorParams;
              WdLogSingleEntry4(2LL, SHIDWORD(v76), (unsigned int)v58, v34, AdvancedColorParams);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to get monitor HDR caps for adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
                v59,
                v58,
                v34,
                v60,
                0LL);
              v37 = (int *)(a3 + 588);
            }
            else
            {
              v36 = (_BYTE)v72 == 0;
              v37 = (int *)(a3 + 588);
              v38 = *(_DWORD *)(a3 + 588);
              *(_DWORD *)(a3 + 540) = v85.Id;
              *(_DWORD *)(a3 + 544) = *(&v85.Id + 1);
              *(_DWORD *)(a3 + 548) = v85.VideoSignalInfo.VideoStandard;
              *(D3DKMDT_2DREGION *)(a3 + 552) = v85.VideoSignalInfo.TotalSize;
              *(D3DKMDT_2DREGION *)(a3 + 560) = v85.VideoSignalInfo.ActiveSize;
              *(D3DDDI_RATIONAL *)(a3 + 568) = v85.VideoSignalInfo.VSyncFreq;
              *(D3DDDI_RATIONAL *)(a3 + 576) = v85.VideoSignalInfo.HSyncFreq;
              v39 = ((_BYTE)v73 != 0 ? 2 : 0) | !v36 | v38 & 0xFFFFFFFC;
              v40 = v39 ^ ((unsigned __int16)v39 ^ (unsigned __int16)(HIBYTE(v73) << 9)) & 0x200;
              v41 = *(_DWORD *)(a3 + 584);
              *(_DWORD *)(a3 + 588) = v40;
              *(_DWORD *)(a3 + 584) = (HIBYTE(v72) != 0 ? 4 : 0) | (BYTE2(v72) != 0 ? 2 : 0) | v41 & 0xFFFFFFF9;
              if ( v25 )
              {
                v70 = 0;
                MONITOR_MGR::AcquireMonitorShared(&v74, (__int64)v25);
                v42 = v74;
                if ( v74 )
                {
                  *(_QWORD *)&v84.UsageHints.0 = 0LL;
                  v84.DitheringSupport.Value = 0;
                  LinkInfo = DXGMONITOR::_GetLinkInfo(v74, &v84);
                  v72 = LinkInfo;
                  if ( LinkInfo == -1073741275 )
                  {
                    RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v74);
                    goto LABEL_39;
                  }
                  if ( LinkInfo >= 0 )
                  {
                    DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
                      *((DxgMonitor::MonitorColorState **)v42 + 28),
                      &v84,
                      (union MONITOR_AND_LINK_HDR_CAPS *)&v70);
                    ExReleaseResourceLite((PERESOURCE)((char *)v42 + 24));
                    KeLeaveCriticalRegion();
                    v24 = v70;
LABEL_39:
                    v44 = *v37 ^ (*v37 ^ (2 * v24)) & 4;
                    *v37 = v44 ^ ((unsigned __int8)v44 ^ (unsigned __int8)(16 * v24)) & 0x40;
                    goto LABEL_40;
                  }
                  RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v74);
                  v61 = v72;
                }
                else
                {
                  WdLogSingleEntry1(2LL, -1073741275LL);
                  RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v74);
                  v61 = -1073741275;
                }
              }
              else
              {
                v61 = -1073741811;
              }
              v62 = (unsigned int)v6;
              v63 = SHIDWORD(v76);
              v64 = v61;
              WdLogSingleEntry4(2LL, SHIDWORD(v76), (unsigned int)v62, v77, v61);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to get monitor HDR caps for adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
                v63,
                v62,
                v77,
                v64,
                0LL);
            }
LABEL_40:
            if ( (int)MonitorGetDisplayHdrSupportLevel((__int64)v25, (_DWORD *)(a3 + 936)) < 0 )
            {
              *(_DWORD *)(a3 + 936) = 0;
            }
            v68 = 0;
            v69[0] = 0;
            LOBYTE(v70) = 0;
            if ( (int)MonitorGetNativeFlags((__int64)v25, (unsigned __int8 *)&v68, v69, (bool *)&v70) >= 0 )
            {
              *v37 = (v68 != 0 ? 8 : 0) | *v37 & 0xFFFFFFF7;
            }
            v68 = 1;
            if ( (int)MonitorIsMonitorEdidless((__int64)v25, (bool *)&v68) >= 0 )
            {
              *v37 = (v68 == 0 ? 0x10 : 0) | *v37 & 0xFFFFFFEF;
            }
            v75.LowPart = 0;
            DisplayIDFromMonitor = MonitorGetDisplayIDFromMonitor((__int64)v25, 0, (unsigned int *)&v75, 0LL);
            v46 = v71;
            *(_DWORD *)(a3 + 924) = 0;
            v47 = DisplayIDFromMonitor != -1071841279;
            v68 = 0;
            v48 = *v37;
            LOBYTE(v70) = 0;
            v86 = 0LL;
            v87 = 0;
            v49 = v79;
            *v37 = (v47 ? 0x20 : 0) | v48 & 0xFFFFFFDF;
            *(_DWORD *)(a3 + 928) = 0;
            if ( (int)MonitorGetDpiInfoFromDescriptor(
                        v49,
                        v46,
                        (struct DISPLAY_PREFERRED_MODE_INFO *)&v86,
                        (unsigned int *)(a3 + 924),
                        (unsigned int *)(a3 + 928),
                        (bool *)&v68,
                        (bool *)&v70) >= 0
              && v68 )
            {
              *(_DWORD *)(a3 + 916) = v86;
              cy = HIDWORD(v86);
            }
            else
            {
              memset(&v85, 0, sizeof(v85));
              if ( v25 )
              {
                MONITOR_MGR::AcquireMonitorShared(&v74, (__int64)v25);
                v65 = v74;
                if ( v74 )
                {
                  PreferredMonitorSourceMode = DxgMonitor::MonitorModes::_GetPreferredMonitorSourceMode(
                                                 *((DxgMonitor::MonitorModes **)v74 + 29),
                                                 &v85);
                  ExReleaseResourceLite((PERESOURCE)((char *)v65 + 24));
                  KeLeaveCriticalRegion();
                  v66 = PreferredMonitorSourceMode;
                }
                else
                {
                  WdLogSingleEntry1(2LL, -1073741275LL);
                  RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v74);
                  v66 = -1073741275;
                }
              }
              else
              {
                v66 = -1073741811;
              }
              if ( v66 < 0 )
              {
                *(_QWORD *)(a3 + 916) = 0LL;
LABEL_50:
                LOBYTE(v70) = 0;
                v68 = 0;
                v69[0] = 0;
                MonitorGetPseudoSpecializedState((__int64)v25, (bool *)&v68, v69, (bool *)&v70);
                if ( !v68 || (v51 = 128, !v69[0]) )
                {
                  v51 = 0;
                }
                v26 = v80;
                *v37 = (v51 | *v37 & 0xFFFFFF7F) ^ ((unsigned __int16)(v51 | *(_WORD *)v37 & 0xFF7F) ^ (unsigned __int16)((unsigned __int8)v70 << 8)) & 0x100;
                v14 = v79;
                goto LABEL_19;
              }
              *(_DWORD *)(a3 + 916) = v85.VideoSignalInfo.ActiveSize.cx;
              cy = v85.VideoSignalInfo.ActiveSize.cy;
            }
            *(_DWORD *)(a3 + 920) = cy;
            goto LABEL_50;
          }
          WdLogSingleEntry2(2LL, v71, (__int64)v20);
          v10 = v72;
        }
        goto LABEL_64;
      }
      WdLogSingleEntry1(2LL, v14);
    }
    v10 = -1073741811;
LABEL_64:
    v55 = SHIDWORD(v76);
    WdLogSingleEntry5(2LL, SHIDWORD(v76), (unsigned int)v6, v70, v10, 0LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get connected monitor from adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
      v55,
      (unsigned int)v6,
      v70,
      v10,
      0LL);
    goto LABEL_28;
  }
  WdLogSingleEntry3(3LL, v75.HighPart, LowPart, v17);
LABEL_28:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v88);
LABEL_29:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
  if ( v83 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v81);
  }
  return (unsigned int)v10;
}
