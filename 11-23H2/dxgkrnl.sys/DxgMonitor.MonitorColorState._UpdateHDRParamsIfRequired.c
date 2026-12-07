/*
 * XREFs of ?_UpdateHDRParamsIfRequired@MonitorColorState@DxgMonitor@@AEAAXXZ
 * Callers:
 *     ?_SaveHDRParamDriverOverrides@MonitorColorState@DxgMonitor@@AEAAJAEBU_DXGK_COLORIMETRY@@@Z
 *     ?OnDescriptorUpdated@MonitorColorState@DxgMonitor@@QEAAXPEBUIMonitorDescriptor@2@@Z
 *     ?SetColorProfile@MonitorColorState@DxgMonitor@@QEAAJAEBUDISPLAY_COLOR_DATA_RAW@@KKK@Z
 * Callees:
 *     ?_GetColorPrimariesType@MonitorColorState@DxgMonitor@@AEBA?AW4ColorPrimaryType@12@XZ
 *     ?_SetColorPrimariesToBT709@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_SetLuminanceValuesToHDR@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_SetLuminanceValuesToSDR@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 */

void __fastcall DxgMonitor::MonitorColorState::_UpdateHDRParamsIfRequired(DxgMonitor::MonitorColorState *this)
{
  DxgMonitor::MonitorColorState *v2; // rcx
  unsigned int v3; // r9d

  DxgMonitor::MonitorColorState::_GetColorPrimariesType(this);
  if ( DxgMonitor::MonitorColorState::EdidSupportsHDR(this) )
  {
    if ( v3 <= 1 )
    {
      DxgMonitor::MonitorColorState::_SetColorPrimariesToBT709(v2);
    }
    if ( !*((_DWORD *)this + 79) )
    {
      DxgMonitor::MonitorColorState::_SetLuminanceValuesToHDR(this);
    }
  }
  else
  {
    if ( !v3 )
    {
      DxgMonitor::MonitorColorState::_SetColorPrimariesToBT709(v2);
    }
    if ( !*((_DWORD *)this + 79) )
    {
      DxgMonitor::MonitorColorState::_SetLuminanceValuesToSDR(this);
    }
  }
}
