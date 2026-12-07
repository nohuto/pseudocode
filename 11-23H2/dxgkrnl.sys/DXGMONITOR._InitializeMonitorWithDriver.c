/*
 * XREFs of ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJPEAV1@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAPEAVDXGMONITOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$TryReadData@K@MonitorDataStore@DxgMonitor@@AEBA_NW4MonitorDataStoreBehavior@1@PEBGAEAK@Z
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ?_CheckPortraitFirstMonitorFromEDID@DXGMONITOR@@AEAAJXZ
 *     ?_CopyMonitorInformation@DXGMONITOR@@QEAAJPEBV1@@Z
 *     ?_EvaluateUsageState@MonitorUsageState@DxgMonitor@@AEAA_NPEBUIMonitorDescriptor@2@@Z
 *     ?_IsTargetMatrix_3x4Supported@MonitorGammaState@DxgMonitor@@AEAA_NXZ
 *     ?_PrepareDefaultMonitorConfiguration@DXGMONITOR@@AEAAXXZ
 *     ?_PrepareMonitorCCDName@DXGMONITOR@@AEAAJXZ
 *     ?_RetrieveMonitorConfigurationFromMonitorStore@DXGMONITOR@@AEAAJXZ
 *     ?_UpdateLinkInfo@DXGMONITOR@@QEAAJ_N@Z
 *     ?CreateDefaultMonitorProfile@MonitorModes@DxgMonitor@@QEAAJXZ
 *     ?GetVirtualMonitorInfo@DXGADAPTER@@QEAAJIPEAU_DXGK_IDD_VIRTUAL_MONITOR_INFO@@@Z
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?OnInitialized@MonitorColorState@DxgMonitor@@QEAAXXZ
 *     ?OnInitialized@MonitorDisplayPortState@DxgMonitor@@QEAAXXZ
 *     ?OnInitialized@MonitorMipiDsiState@DxgMonitor@@QEAAJXZ
 *     ?OnInitializePhysicalMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 *     ?OnInitializeSimulatedMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 *     ?ReadBoolWithDefault@MonitorDataStore@DxgMonitor@@UEBA_NW4MonitorDataStoreBehavior@2@PEBG_N@Z
 *     ?SetupPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DXGMONITOR::_InitializeMonitorWithDriver(
        DXGMONITOR *this,
        struct DXGMONITOR *a2,
        struct DxgMonitor::IMonitorDeferredEventSource *a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  int v8; // eax
  int DefaultMonitorProfile; // esi
  __int64 v10; // r8
  DXGADAPTER *v11; // rcx
  __int64 v12; // rcx
  char v13; // al
  int updated; // eax
  __int64 v15; // rdi
  DxgMonitor::MonitorMipiDsiState *v16; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // [rsp+30h] [rbp-20h] BYREF
  __int128 v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h]
  __int64 v24; // [rsp+80h] [rbp+30h] BYREF

  if ( *((_DWORD *)this + 78) == 1 && a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v8 = *((_DWORD *)this + 78);
  if ( v8 == 1 )
  {
    DefaultMonitorProfile = DxgMonitor::MonitorDescriptorState::OnInitializePhysicalMonitor(*((DxgMonitor::MonitorDescriptorState **)this
                                                                                            + 27));
    if ( DefaultMonitorProfile >= 0 )
    {
      DefaultMonitorProfile = DXGMONITOR::OnDescriptorUpdated(this, a3);
    }
    v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL);
    if ( (*(_DWORD *)(v10 + 436) & 0x100) != 0 )
    {
      v18 = *(_QWORD *)(v10 + 2920);
      LODWORD(v24) = 0;
      v21 = 0;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *, int *))(*(_QWORD *)(v18 + 16) + 2208LL))(
             *(_QWORD *)(*(_QWORD *)(v18 + 16) + 2112LL),
             *((unsigned int *)this + 45),
             &v24,
             &v21) >= 0 )
      {
        *((_DWORD *)this + 118) = v24;
        *((_DWORD *)this + 119) = v21;
      }
    }
    goto LABEL_8;
  }
  if ( a2 )
  {
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v24, (__int64)a2, 0);
    DefaultMonitorProfile = DXGMONITOR::_CopyMonitorInformation(this, a2);
    if ( v24 )
    {
      ExReleaseResourceLite((PERESOURCE)(v24 + 24));
      KeLeaveCriticalRegion();
    }
LABEL_8:
    if ( DefaultMonitorProfile < 0 )
    {
      return (unsigned int)DefaultMonitorProfile;
    }
    goto LABEL_9;
  }
  if ( v8 == 5 )
  {
    DxgMonitor::MonitorDescriptorState::OnInitializeSimulatedMonitor(*((DxgMonitor::MonitorDescriptorState **)this + 27));
    DXGMONITOR::_CheckPortraitFirstMonitorFromEDID(this);
  }
  if ( *(int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL) + 2820LL) >= 1105 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 40LL))(*((_QWORD *)this + 24));
  }
  v19 = *((_QWORD *)this + 29);
  if ( !*(_DWORD *)(v19 + 120) )
  {
    DefaultMonitorProfile = DxgMonitor::MonitorModes::CreateDefaultMonitorProfile((_ERESOURCE *)v19);
    goto LABEL_8;
  }
LABEL_9:
  DefaultMonitorProfile = DXGMONITOR::_PrepareMonitorCCDName(this);
  if ( DefaultMonitorProfile >= 0 )
  {
    DXGMONITOR::_PrepareDefaultMonitorConfiguration(this);
    if ( *((_DWORD *)this + 78) != 1 )
    {
      goto LABEL_18;
    }
    *((_BYTE *)this + 176) = (DxgMonitor::MonitorDataStore::ReadBoolWithDefault(
                                *((_QWORD *)this + 26),
                                2LL,
                                L"VMSDisabled",
                                *((_BYTE *)this + 176) >> 7) << 7) | *((_BYTE *)this + 176) & 0x7F;
    DXGMONITOR::_RetrieveMonitorConfigurationFromMonitorStore((PCWSTR *)this);
    v11 = *(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL);
    if ( (*((_DWORD *)v11 + 109) & 0x40000) != 0 )
    {
      v20 = *((unsigned int *)this + 45);
      v22 = 0LL;
      v23 = 0LL;
      DXGADAPTER::GetVirtualMonitorInfo(v11, v20, (struct _DXGK_IDD_VIRTUAL_MONITOR_INFO *)&v22);
      *((_DWORD *)this + 116) = v22;
    }
    else
    {
      v12 = *((_QWORD *)this + 26);
      LODWORD(v24) = 0;
      v13 = DxgMonitor::MonitorDataStore::TryReadData<unsigned long>(v12, 2LL, L"PreferredScaleFactor", &v24);
      *((_DWORD *)this + 116) = v13 != 0 ? v24 : 0;
    }
    DxgMonitor::MonitorUsageState::_EvaluateUsageState(*((DxgMonitor::MonitorUsageState **)this + 30), 0LL);
    DxgMonitor::MonitorColorState::OnInitialized(*((DxgMonitor::MonitorColorState **)this + 28));
    DxgMonitor::MonitorUsb4State::SetupPowerConnectionWithUsb4Stack(*((_QWORD **)this + 33), a4);
    DxgMonitor::MonitorDisplayPortState::OnInitialized(*((DxgMonitor::MonitorDisplayPortState **)this + 34));
    updated = DXGMONITOR::_UpdateLinkInfo(this, *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) != 0);
    v15 = *((_QWORD *)this + 31);
    DefaultMonitorProfile = updated;
    if ( DxgMonitor::MonitorGammaState::_IsTargetMatrix_3x4Supported((DxgMonitor::MonitorGammaState *)v15) )
    {
      *(_DWORD *)(v15 + 20) = 0;
      *(_DWORD *)(v15 + 16) = 1;
      *(_DWORD *)(v15 + 60) = 4096;
      *(_OWORD *)(v15 + 24) = 0LL;
      *(_DWORD *)(v15 + 64) = 1;
      *(_DWORD *)(v15 + 68) = 1480;
      *(_DWORD *)(v15 + 72) = -8388609;
      *(_DWORD *)(v15 + 76) = 2139095039;
      *(_DWORD *)(v15 + 40) = *(_DWORD *)(v15 + 40) & 0xFFF00000 | 0xC03;
      *(_DWORD *)(v15 + 44) = 1;
      *(_DWORD *)(v15 + 48) = 1480;
      *(_DWORD *)(v15 + 52) = -8388609;
      *(_DWORD *)(v15 + 56) = 2139095039;
    }
    v16 = (DxgMonitor::MonitorMipiDsiState *)*((_QWORD *)this + 32);
    if ( v16 )
    {
      DxgMonitor::MonitorMipiDsiState::OnInitialized(v16);
    }
    if ( DefaultMonitorProfile >= 0 )
    {
LABEL_18:
      *((_BYTE *)this + 176) |= 1u;
    }
  }
  return (unsigned int)DefaultMonitorProfile;
}
