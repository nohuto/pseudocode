/*
 * XREFs of ?OnMuteStateChanged@CMonitor@@IEAAXH@Z
 * Callers:
 *     ?OnNotify@CaptureMonitor@CMonitorManager@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callees:
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?Stop@CMonitor@@QEAAXXZ
 *     WPP_SF_
 *     WPP_SF_ldl
 */

void __fastcall CMonitor::OnMuteStateChanged(CMonitor *this, __int64 a2, __int64 a3)
{
  int v3; // edi
  CAudioSessionManager *v5; // rcx
  int v6; // eax

  v3 = a2;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_ldl(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, a2, *((_DWORD *)this + 14), *((unsigned __int8 *)this + 68));
    v5 = WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 68) )
  {
    v6 = *((_DWORD *)this + 14);
    if ( v3 )
    {
      if ( v6 == 3 )
      {
        if ( v5 != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v5 + 7) & 0x800000) != 0
          && *((_BYTE *)v5 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v5 + 2), 0x28u, (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids);
        }
        CMonitor::Stop(this);
      }
    }
    else if ( ((v6 - 2) & 0xFFFFFFFD) == 0 )
    {
      if ( v5 != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)v5 + 7) & 0x800000) != 0
        && *((_BYTE *)v5 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v5 + 2), 0x29u, (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids);
      }
      CMonitor::Start(this);
    }
  }
}
