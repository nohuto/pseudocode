/*
 * XREFs of ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 * Callers:
 *     ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIPEAVDXGMONITOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateTtmDevice@DXGSESSIONMGR@@QEAAJW4TTM_DEVICE_TYPE@@PEAU_DEVICE_OBJECT@@PEAVDXGADAPTER@@IKPEBGPEAPEAX@Z
 *     ?GetCCDMonitorID@DXGMONITOR@@UEBAJ_NKPEAG@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RtlStringCchCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 */

__int64 __fastcall DXGMONITOR::_CreateTtmDevice(DXGMONITOR *this)
{
  CTTMDEVICE **v2; // rbp
  unsigned __int16 *v3; // rax
  wchar_t *v4; // rbx
  int CCDMonitorID; // eax
  unsigned int v6; // esi
  __int64 v7; // r11
  struct _DEVICE_OBJECT **v8; // r9
  int v9; // eax
  int TtmDevice; // eax
  unsigned int v11; // edi
  __int64 v13; // rax

  if ( *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) )
  {
    v13 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v13 + 24) = this;
    *(_QWORD *)(v13 + 32) = -1073741637LL;
    return 3221225659LL;
  }
  else
  {
    v2 = (CTTMDEVICE **)((char *)this + 448);
    if ( !*((_QWORD *)this + 56) )
    {
      v3 = (unsigned __int16 *)operator new[](0x208uLL, 0x4D677844u, POOL_FLAG_PAGED);
      v4 = v3;
      if ( v3 )
      {
        if ( MONITOR_MGR::_UsingCCDNameForTTM )
        {
          CCDMonitorID = DXGMONITOR::GetCCDMonitorID(this, 1u, 260, v3);
        }
        else
        {
          CCDMonitorID = RtlStringCchCopyUnicodeString(
                           (char *)v3,
                           260LL,
                           (const struct _UNICODE_STRING *)(*((_QWORD *)this + 25) + 48LL));
        }
        v6 = CCDMonitorID;
        if ( CCDMonitorID < 0 )
        {
          WdLogSingleEntry1(2LL, CCDMonitorID);
        }
        else
        {
          v7 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
          v8 = *(struct _DEVICE_OBJECT ***)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL);
          v9 = (*((unsigned __int8 *)this + 176) >> 1) & 1;
          TtmDevice = DXGSESSIONMGR::CreateTtmDevice(
                        v7,
                        v9 | (*((_DWORD *)this + 78) != 1 ? 2 : 0),
                        v8[27],
                        (struct DXGADAPTER *)v8,
                        *((_DWORD *)this + 45),
                        v9 | (*((_DWORD *)this + 78) != 1 ? 2 : 0),
                        v4,
                        v2);
          v6 = TtmDevice;
          if ( TtmDevice >= 0 )
          {
            v11 = 0;
LABEL_9:
            operator delete(v4);
            return v11;
          }
          WdLogSingleEntry3(
            2LL,
            (__int64)this,
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL),
            TtmDevice);
        }
        v11 = v6;
      }
      else
      {
        v11 = -1073741801;
        WdLogSingleEntry1(2LL, -1073741801LL);
      }
      if ( !v4 )
      {
        return v11;
      }
      goto LABEL_9;
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
    return 0LL;
  }
}
