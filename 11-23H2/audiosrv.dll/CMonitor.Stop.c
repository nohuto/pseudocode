/*
 * XREFs of ?Stop@CMonitor@@QEAAXXZ
 * Callers:
 *     ?HandleDefaultDeviceChanges@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?HandleDeviceRemoved@CMonitorManager@@AEAAXPEBG@Z
 *     ?HandleSessionDisconnected@CMonitor@@AEAAXW4AudioSessionDisconnectReason@@@Z
 *     ?HandleSimpleVolumeChanged@CMonitor@@AEAAXMHPEBU_GUID@@@Z
 *     ?OnMuteStateChanged@CMonitor@@IEAAXH@Z
 *     ?OnPauseOnBatteryChanged@CMonitor@@AEAAXPEAUIMMDevice@@@Z
 *     ?OnPowerStateChanged@CMonitor@@IEAAXE@Z
 *     ?Pause@CMonitorManager@@QEAAXXZ
 *     ?RemoveMonitor@CMonitorManager@@AEAAXQEBVCaptureMonitor@1@_N@Z
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?StopIfRunning@CMonitor@@QEAAXXZ
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMonitor::Stop(CMonitor *this)
{
  CAudioSessionManager *v2; // rcx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 16);
  v4 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x30u,
      (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids,
      this);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 14) == 3 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 88LL))(*((_QWORD *)this + 11));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 88LL))(*((_QWORD *)this + 18));
    *((_DWORD *)this + 14) = 4;
    if ( v4 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  else
  {
    if ( v2 != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)v2 + 7) & 0x800000) != 0
      && *((_BYTE *)v2 + 25) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)v2 + 2), 0x31u, (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids, this);
    }
    ATL::CCritSecLock::~CCritSecLock(&lpCriticalSection);
  }
}
