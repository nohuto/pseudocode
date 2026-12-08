/*
 * XREFs of ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 * Callers:
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?DdiCommitVidPn@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_COMMITVIDPN@@@Z
 *     ?DdiSetTimingsFromVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETTIMINGSFROMVIDPN@@@Z
 *     ?DmmLogCommitVidPnFailedPacket@@YAXPEAU_DXGKARG_COMMITVIDPN@@JW4DXGK_DIAG_COMMIT_VIDPN_STAGE@@@Z
 *     ?DmmLogDriverRecommendVidPnPacket@@YAXPEBVDMMVIDPNTOPOLOGY@@W4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@@Z
 *     ?DpiBrightnessHandleIoctls@@YAJPEAU_DEVICE_OBJECT@@KKKPEAXK1PEA_K@Z
 *     ?DpiBrightnessIfSet@@YAJPEAXE@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?GdiCalloutLoop@CTDR_GDI_RESET_THREAD@@IEAAJAEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@@Z
 *     ?GetDiagnosticsBuffer@@YAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@IH@Z
 *     ?LogCddDatabaseAccessPacket@@YAXHJPEAUD3DKMT_GETPATHSMODALITY@@PEAU_STRING@@I@Z
 *     ?LogDiagQDC@@YAIIQEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIJPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_K@Z
 *     ?LogDisplayBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAXXZ
 *     ?LogFunctionalizePacket@CCD_TOPOLOGY@@QEAAJH@Z
 *     ?LogScaleFactor@@YAXU_LUID@@IIPEAU_DPI_INFORMATION@@@Z
 *     ?ProcessHPDFiltering@VIDPN_MGR@@QEAA?AW4_DMM_HPD_FILTER_RESULT@@PEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     ?RequestAsyncMonitorEventCallout@ADAPTER_DISPLAY@@QEAAJIW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     _lambda_aacb25400ded284731246042636418dc_::operator()
 *     _lambda_b19eb8e30f7421e25a3eba0801a1f707_::operator()
 *     DpiAcpiHandleAcpiEvent
 *     DpiAddDevice
 *     DpiFdoExcludeAdapterAccess
 *     DpiFdoHandleTargetConnectionState
 *     DpiFdoInvalidateChildRelations
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 *     DpiMiracastConnectedStandbyDelayWork
 *     DpiMiracastHandlePowerCallback
 *     DpiMiracastHandleStartSessionDone
 *     DpiMiracastStopMiracastSessionSync
 *     DpiMiracastTearDownAssociation
 *     DpiPdoHandleChildConnectionChange
 *     DpiPdoIsChildConnected
 *     DpiPnpEnableVga
 *     DpiPnpNotifyGdi
 *     DxgkHandleMiracastEscape
 *     DxgkInvalidateMonitorConnections
 *     DxgkMiracastStartMiracastSession
 *     DxgkQueryConnectionChanges
 *     DxgkWriteDiagEntry
 *     LogSetTimingSourceMask
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkWriteDiagEntry(struct _DXGK_DIAG_HEADER *a1, __int64 a2)
{
  _DWORD *v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGGLOBAL *Global; // rsi
  __int64 CurrentProcess; // rax
  __int64 v9; // rcx
  int v10; // ebx
  DXGDIAGNOSTICS *v11; // rcx

  v2 = (_DWORD *)((char *)a1 + 4);
  if ( !a1 || !*v2 )
  {
    WdLogSingleEntry1(1LL, 8084LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(io_pHeader != NULL) && (io_pHeader->Size > 0)",
      8084LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a1 && *v2 >= 0x30u )
  {
    Global = DXGGLOBAL::GetGlobal();
    if ( Global )
    {
      CurrentProcess = PsGetCurrentProcess(v6, v5);
      *((_OWORD *)a1 + 1) = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
      if ( a2 == 0x200000000LL )
      {
        v9 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
        a2 = *(unsigned int *)(v9 + 144);
        if ( a2 == 0xFFFFFFFFLL )
        {
          a2 = 0x100000000LL;
        }
      }
      if ( a2 == 0x100000000LL )
      {
        *((_DWORD *)a1 + 9) |= 0x80000000;
        v10 = *((_DWORD *)a1 + 9) ^ (*((_DWORD *)a1 + 9) ^ PsGetCurrentProcessSessionId(v9)) & 0x7FFFFFFF;
      }
      else
      {
        v10 = a2 & 0x7FFFFFFF;
      }
      *((_DWORD *)a1 + 9) = v10;
      *((_DWORD *)a1 + 8) = (unsigned int)PsGetCurrentThreadId();
      *((_QWORD *)a1 + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
      v11 = (DXGDIAGNOSTICS *)*((_QWORD *)Global + 116);
      if ( v11 )
      {
        return DXGDIAGNOSTICS::WriteDiagnosticEntry(v11, a1);
      }
      WdLogSingleEntry2(2LL, (__int64)a1, (__int64)Global);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to obtain DXGGLOBAL Diagnosibility buffer; i_pHeader = 0x%I64x, DXGGLOBAL::m_pDxgGlobal = 0x%I64x",
        (__int64)a1,
        (__int64)Global,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to obtain DXGGLOBAL singleton; io_pHeader = 0x%I64x",
        (__int64)a1,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    return 3221225860LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid header; io_pHeader = 0x%I64x",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
