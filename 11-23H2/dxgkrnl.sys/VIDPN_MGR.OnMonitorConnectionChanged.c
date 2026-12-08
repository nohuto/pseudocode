/*
 * XREFs of ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ?_GetLinkInfo@DXGMONITOR@@QEBAJPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 *     ?CleanCachedIddDisplayConfigRequest@DXGSESSIONMGR@@QEAAJK@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?Invalidate@DMMVIDPNTOPOLOGY@@QEAAXXZ
 *     ?InvalidateActiveVidPnDisplayModeListCache@ADAPTER_DISPLAY@@QEAAXIQEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetConnectedMonitor@DMMVIDEOPRESENTTARGET@@QEAAXPEAUHDXGMONITOR__@@@Z
 *     DxgkLogInternalTriageEvent
 *     MonitorGetMonitorHandle
 *     MonitorGetNativeFlags
 *     MonitorGetUsageClass
 *     MonitorIsMonitorVirtualModeDisabled
 *     MonitorReleaseMonitorHandle
 */

__int64 __fastcall VIDPN_MGR::OnMonitorConnectionChanged(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v6; // r13
  __int64 v7; // rbx
  struct HDXGMONITOR__ *v8; // rdi
  struct DMMVIDEOPRESENTTARGET *TargetById; // r15
  unsigned int v10; // ebx
  int MonitorHandle; // eax
  __int64 v12; // rsi
  unsigned int v13; // eax
  struct HDXGMONITOR__ *v14; // r11
  int NativeFlags; // eax
  __int64 v16; // rbx
  __int64 v17; // rdx
  char v18; // al
  char v19; // cl
  char v20; // al
  int UsageClass; // eax
  __int64 v22; // rbx
  int v23; // eax
  char v24; // cl
  char v25; // bl
  bool v26; // al
  DXGMONITOR *v27; // rdi
  int LinkInfo; // eax
  bool v29; // di
  __int64 v30; // rcx
  __int64 v31; // rbx
  int IsMonitorVirtualModeDisabled; // eax
  char v33; // al
  __int64 v34; // rbx
  struct HDXGMONITOR__ *v35; // rbx
  unsigned int PathSourceFromTarget; // edi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v38; // rdx
  const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *v39; // r8
  __int64 v40; // rbx
  struct _LUID *v41; // rdx
  DXGADAPTER *v42; // rcx
  __int64 v43; // rbx
  int v45; // esi
  __int64 v46; // rax
  struct DXGGLOBAL *Global; // rax
  int v48; // eax
  __int64 v49; // rdi
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rbx
  int v53; // eax
  char v54; // al
  bool v55; // al
  bool v56; // [rsp+50h] [rbp-30h] BYREF
  bool v57; // [rsp+51h] [rbp-2Fh] BYREF
  int v58; // [rsp+54h] [rbp-2Ch] BYREF
  DXGMONITOR *v59; // [rsp+58h] [rbp-28h] BYREF
  struct HDXGMONITOR__ *v60; // [rsp+60h] [rbp-20h]
  struct _DXGK_MONITORLINKINFO v61; // [rsp+68h] [rbp-18h] BYREF
  struct HDXGMONITOR__ *v62; // [rsp+C0h] [rbp+40h] BYREF

  v6 = a2;
  if ( *(struct _KTHREAD **)(a1 + 64) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
  }
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 120) + 72LL), 1u);
  v7 = *(_QWORD *)(a1 + 120);
  v8 = 0LL;
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v7, v6);
  if ( TargetById )
  {
    if ( v7 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v7 + 64));
    }
    v10 = *((_DWORD *)TargetById + 6);
    v60 = (struct HDXGMONITOR__ *)*((_QWORD *)TargetById + 14);
    v62 = 0LL;
    if ( !*(_QWORD *)(a1 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    MonitorHandle = MonitorGetMonitorHandle(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL), v10, 0, TargetById, &v62);
    v12 = MonitorHandle;
    if ( MonitorHandle == -1073741275 )
    {
      v8 = v62;
      if ( v62 )
      {
        WdLogSingleEntry0(1LL);
      }
      LODWORD(v12) = 0;
    }
    else if ( MonitorHandle < 0 )
    {
      if ( !*(_QWORD *)(a1 + 8) )
      {
        WdLogSingleEntry0(1LL);
      }
      WdLogSingleEntry3(2LL, v6, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL), v12);
    }
    else
    {
      v8 = v62;
    }
    if ( v8 != v60 )
    {
      DMMVIDEOPRESENTTARGET::SetConnectedMonitor((struct _DXGK_MONITORLINKINFO *)TargetById, v8);
      v13 = *((_DWORD *)TargetById + 20) - 10;
      *((_BYTE *)TargetById + 413) = 1;
      if ( v13 <= 1 )
      {
        *((_BYTE *)TargetById + 414) = 1;
      }
      v14 = 0LL;
      if ( !v8 )
      {
        *(_WORD *)((char *)TargetById + 405) = 0;
        *((_DWORD *)TargetById + 23) = 0;
        *((_BYTE *)TargetById + 96) = 0;
        *((_BYTE *)TargetById + 412) = 1;
LABEL_44:
        v34 = *(_QWORD *)(a1 + 160);
        if ( v34 != a1 + 160 )
        {
          v35 = (struct HDXGMONITOR__ *)(v34 - 8);
          while ( v35 )
          {
            if ( DMMVIDPNTOPOLOGY::IsTargetInTopology((struct HDXGMONITOR__ *)((char *)v35 + 96), v6) )
            {
              DMMVIDPNTOPOLOGY::Invalidate((struct HDXGMONITOR__ *)((char *)v35 + 96));
              v14 = 0LL;
            }
            v46 = *((_QWORD *)v35 + 1);
            v35 = (struct HDXGMONITOR__ *)(v46 - 8);
            if ( v46 == a1 + 160 )
            {
              v35 = v14;
            }
          }
        }
        v62 = v14;
        PathSourceFromTarget = -1;
        ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef((VIDPN_MGR *)a1);
        auto_rc<DMMVIDPN const>::reset((__int64 *)&v62, (__int64)ClientCommittedVidPnRef);
        if ( v62 )
        {
          PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(
                                   (struct HDXGMONITOR__ *)((char *)v62 + 96),
                                   v6);
        }
        auto_rc<DMMVIDPN const>::reset((__int64 *)&v62, 0LL);
        if ( !*(_QWORD *)(a1 + 8) )
        {
          WdLogSingleEntry0(1LL);
        }
        v40 = *(_QWORD *)(a1 + 8);
        ADAPTER_DISPLAY::InvalidateActiveVidPnDisplayModeListCache((PERESOURCE **)v40, v38, v39);
        if ( PathSourceFromTarget != -1 )
        {
          ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange((PERESOURCE **)v40, PathSourceFromTarget, 1);
        }
        v42 = *(DXGADAPTER **)(v40 + 16);
        LODWORD(v62) = 0;
        if ( (*((_DWORD *)v42 + 109) & 0x100) != 0
          && DXGADAPTER::IsAdapterSessionized(v42, v41, (unsigned int *)&v62, 0LL) )
        {
          Global = DXGGLOBAL::GetGlobal();
          v48 = DXGSESSIONMGR::CleanCachedIddDisplayConfigRequest(*((DXGSESSIONMGR **)Global + 118), (unsigned int)v62);
          if ( v48 < 0 )
          {
            v49 = (unsigned int)v62;
            v50 = v48;
            WdLogSingleEntry2(2LL, (unsigned int)v62, v48);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to purge the cached IDD display config request for session 0x%I64x, (Status = 0x%I64x).",
              v49,
              v50,
              0LL,
              0LL,
              0LL);
          }
        }
        goto LABEL_53;
      }
      LOBYTE(v62) = 0;
      v56 = 0;
      v57 = 0;
      NativeFlags = MonitorGetNativeFlags((__int64)v8, (unsigned __int8 *)&v62, &v56, &v57);
      v16 = NativeFlags;
      if ( NativeFlags < 0 )
      {
        if ( !*(_QWORD *)(a1 + 8) )
        {
          WdLogSingleEntry0(1LL);
        }
        WdLogSingleEntry3(2LL, v6, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL), v16);
      }
      if ( !*(_QWORD *)(a1 + 8) )
      {
        WdLogSingleEntry0(1LL);
      }
      v17 = *(_QWORD *)(a1 + 8);
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 2920LL) + 289LL) )
      {
        if ( !v17 )
        {
          WdLogSingleEntry0(1LL);
        }
        v17 = *(_QWORD *)(a1 + 8);
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 2920LL) + 290LL) )
        {
          goto LABEL_23;
        }
      }
      if ( !v17 )
      {
        WdLogSingleEntry0(1LL);
      }
      v18 = 0;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 216LL) + 64LL)
                                 + 40LL)
                     + 28LL) >= 0x4003u )
      {
LABEL_23:
        v18 = 1;
      }
      v19 = (char)v62;
      *((_BYTE *)TargetById + 405) = (_BYTE)v62;
      if ( v18 || !v19 || (v20 = 1, !v56) )
      {
        v20 = 0;
      }
      *((_BYTE *)TargetById + 406) = v20;
      v58 = 0;
      LOBYTE(v62) = 0;
      UsageClass = MonitorGetUsageClass((__int64)v8, (struct _LUID *)&v58, &v62);
      v22 = UsageClass;
      if ( UsageClass < 0 )
      {
        if ( !*(_QWORD *)(a1 + 8) )
        {
          WdLogSingleEntry0(1LL);
        }
        WdLogSingleEntry3(2LL, v6, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL), v22);
        v23 = 0;
        v24 = 0;
      }
      else
      {
        v23 = v58;
        v24 = (char)v62;
      }
      *((_DWORD *)TargetById + 23) = v23;
      v25 = 0;
      v26 = v57;
      *((_BYTE *)TargetById + 96) = v24;
      *((_BYTE *)TargetById + 412) = v26;
      LODWORD(v62) = 0;
      MONITOR_MGR::AcquireMonitorShared(&v59, (__int64)v8);
      v27 = v59;
      if ( v59 )
      {
        *(_QWORD *)&v61.UsageHints.0 = 0LL;
        v61.DitheringSupport.Value = 0;
        LinkInfo = DXGMONITOR::_GetLinkInfo(v59, &v61);
        if ( LinkInfo == -1073741275 )
        {
          RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v59);
          goto LABEL_32;
        }
        if ( LinkInfo >= 0 )
        {
          DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
            *((DxgMonitor::MonitorColorState **)v27 + 28),
            &v61,
            (union MONITOR_AND_LINK_HDR_CAPS *)&v62);
          ExReleaseResourceLite((PERESOURCE)((char *)v27 + 24));
          KeLeaveCriticalRegion();
          v25 = (char)v62;
          goto LABEL_32;
        }
        v45 = LinkInfo;
      }
      else
      {
        v45 = -1073741275;
        WdLogSingleEntry1(2LL, -1073741275LL);
      }
      RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v59);
      if ( !*(_QWORD *)(a1 + 8) )
      {
        WdLogSingleEntry0(1LL);
      }
      WdLogSingleEntry3(2LL, v6, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL), v45);
      v25 = 0;
LABEL_32:
      v29 = 0;
      *((_BYTE *)TargetById + 419) = v25 & 1;
      if ( !*(_QWORD *)(a1 + 8) )
      {
        WdLogSingleEntry0(1LL);
      }
      v30 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
      if ( v30 && (_DWORD)v6 != -1 )
      {
        v31 = *(_QWORD *)(v30 + 2920);
        if ( v31 )
        {
          LOBYTE(v62) = 0;
          IsMonitorVirtualModeDisabled = MonitorIsMonitorVirtualModeDisabled(v30, v6, (char *)&v62);
          v12 = IsMonitorVirtualModeDisabled;
          v14 = 0LL;
          if ( IsMonitorVirtualModeDisabled == -1073741632 )
          {
            v33 = 0;
            LODWORD(v12) = 0;
          }
          else
          {
            if ( IsMonitorVirtualModeDisabled < 0 )
            {
              WdLogSingleEntry1(1LL, IsMonitorVirtualModeDisabled);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"Unexpected return code 0x%I64x from MonitorIsMonitorVirtualModeDisabled()",
                v12,
                0LL,
                0LL,
                0LL,
                0LL);
              v14 = 0LL;
              goto LABEL_42;
            }
            v33 = (char)v62;
          }
          if ( v33 )
          {
            v29 = 1;
          }
          else
          {
            v29 = *(_BYTE *)(v31 + 289) == 0;
          }
LABEL_42:
          if ( (int)v12 >= 0 )
          {
LABEL_43:
            *((_BYTE *)TargetById + 407) = !v29;
            goto LABEL_44;
          }
LABEL_87:
          if ( !*(_QWORD *)(a1 + 8) )
          {
            WdLogSingleEntry0(1LL);
          }
          WdLogSingleEntry3(2LL, v6, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL), (int)v12);
          v14 = 0LL;
          LODWORD(v12) = 0;
          goto LABEL_43;
        }
        WdLogSingleEntry1(2LL, 9701LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"The selected adapter is render-only",
          9701LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      LODWORD(v12) = -1073741811;
      goto LABEL_87;
    }
    if ( a4 == 10 )
    {
      v58 = 0;
      LOBYTE(v62) = 0;
      if ( (int)MonitorGetUsageClass((__int64)v8, (struct _LUID *)&v58, &v62) >= 0 )
      {
        *((_DWORD *)TargetById + 23) = v58;
        *((_BYTE *)TargetById + 96) = (_BYTE)v62;
      }
      if ( !*(_QWORD *)(a1 + 8) )
      {
        WdLogSingleEntry0(1LL);
      }
      v51 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
      if ( !v51 || (_DWORD)v6 == -1 )
      {
        goto LABEL_113;
      }
      v52 = *(_QWORD *)(v51 + 2920);
      if ( v52 )
      {
LABEL_119:
        LOBYTE(v62) = 0;
        v53 = MonitorIsMonitorVirtualModeDisabled(v51, v6, (char *)&v62);
        v12 = v53;
        if ( v53 == -1073741632 )
        {
          v54 = 0;
          LODWORD(v12) = 0;
        }
        else
        {
          if ( v53 < 0 )
          {
            WdLogSingleEntry1(1LL, v53);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Unexpected return code 0x%I64x from MonitorIsMonitorVirtualModeDisabled()",
              v12,
              0LL,
              0LL,
              0LL,
              0LL);
            v55 = 1;
            goto LABEL_127;
          }
          v54 = (char)v62;
        }
        if ( v54 )
        {
          v55 = 0;
        }
        else
        {
          v55 = *(_BYTE *)(v52 + 289) != 0;
        }
LABEL_127:
        if ( (int)v12 >= 0 )
        {
          *((_BYTE *)TargetById + 407) = v55;
          goto LABEL_53;
        }
LABEL_113:
        LODWORD(v12) = 0;
LABEL_53:
        v43 = (__int64)v60;
        if ( v60 )
        {
          if ( !*(_QWORD *)(a1 + 8) )
          {
            WdLogSingleEntry0(1LL);
          }
          MonitorReleaseMonitorHandle(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL), v43, TargetById);
        }
        return (unsigned int)v12;
      }
      WdLogSingleEntry1(2LL, 9701LL);
    }
    else
    {
      if ( a4 != 11 )
      {
        goto LABEL_53;
      }
      if ( !*(_QWORD *)(a1 + 8) )
      {
        WdLogSingleEntry0(1LL);
      }
      v51 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
      if ( !v51 || (_DWORD)v6 == -1 )
      {
        goto LABEL_113;
      }
      v52 = *(_QWORD *)(v51 + 2920);
      if ( v52 )
      {
        goto LABEL_119;
      }
      WdLogSingleEntry1(2LL, 9701LL);
    }
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The selected adapter is render-only",
      9701LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_113;
  }
  WdLogSingleEntry2(2LL, v6, a1);
  if ( v7 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v7 + 64));
  }
  return 3223192325LL;
}
