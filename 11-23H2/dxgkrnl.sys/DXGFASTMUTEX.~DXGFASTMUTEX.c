/*
 * XREFs of ??1DXGFASTMUTEX@@QEAA@XZ
 * Callers:
 *     ??1_OUTPUTDUPL_CONTEXTLIST@@QEAA@XZ
 *     ??1ADAPTER_DISPLAY@@QEAA@XZ
 *     ??1ADAPTER_RENDER@@QEAA@XZ
 *     ??1BLTQUEUE@@QEAA@XZ
 *     ??1CSERIALIZEDWORKQUEUE@@QEAA@XZ
 *     ??1DISPLAY_SOURCE@@QEAA@XZ
 *     ??1DXGBLACKBOX@@QEAA@XZ
 *     ??1DXGCHANNELENDPOINTPROXY@@UEAA@XZ
 *     ??1DXGDIAGNOSTICS@@QEAA@XZ
 *     ??1DXGDISPLAYMANAGEROBJECT@@UEAA@XZ
 *     ??1DXGDISPLAYMANAGERSOURCEOBJECT@@UEAA@XZ
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ??1DXGKEYEDMUTEX@@QEAA@XZ
 *     ??1DXGMONITOR@@UEAA@XZ
 *     ??1DXGPROCESS@@MEAA@XZ
 *     ??1DXGPROTECTEDSESSION@@QEAA@XZ
 *     ??1DXGRESOURCE@@QEAA@XZ
 *     ??1DXGSESSIONDATA@@QEAA@XZ
 *     ??1DXGSESSIONMGR@@QEAA@XZ
 *     ??1DXGSHAREDRESOURCEACCESS@@QEAA@XZ
 *     ??1DXGSWAPCHAIN@@QEAA@XZ
 *     ??1DXGSYNCOBJECT@@IEAA@XZ
 *     ??1DXGVAILGUESTOBJECT@@IEAA@XZ
 *     ??1DXGVAILOBJECT@@UEAA@XZ
 *     ??1DXGVMBUSCHANNEL@@UEAA@XZ
 *     ??1EDIDCACHE@DxgMonitor@@UEAA@XZ
 *     ??1Lockable@@UEAA@XZ
 *     ??1MONITOR_MGR@@UEAA@XZ
 *     ??1MonitorGammaState@DxgMonitor@@QEAA@XZ
 *     ??1OUTPUTDUPL_SESSION_MGR@@QEAA@XZ
 *     ??1QDC_CACHE@@QEAA@XZ
 *     ??1USB4_HOSTROUTER_MGR@@QEAA@XZ
 *     ?_InitializeMonitorNoDriver@DXGMONITOR@@QEAAJ$$QEAV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@IPEAU_DEVICE_OBJECT@@EEW4_DMM_VIDPN_MONITOR_TYPE@@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGFASTMUTEX::~DXGFASTMUTEX(DXGFASTMUTEX *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  if ( *((_QWORD *)this + 3) )
  {
    WdLogSingleEntry1(1LL, 471LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v3, v2, v4, 0LL, 2, -1, L"NULL == m_OwningThread", 215, 0, 0, 0, 0);
      }
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    WdLogSingleEntry1(1LL, 472LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v6, v5, v7, 0LL, 2, -1, L"0 == m_OwnerAcquireCount", 216, 0, 0, 0, 0);
      }
    }
  }
}
