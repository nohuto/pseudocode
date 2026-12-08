/*
 * XREFs of ?HandleSessionDisconnected@CMonitor@@AEAAXW4AudioSessionDisconnectReason@@@Z
 * Callers:
 *     ?DoHandleSessionDisconnect@CMonitor@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?Stop@CMonitor@@QEAAXXZ
 *     ?Terminate@CMonitor@@AEAAX_NPEAU_TP_CALLBACK_INSTANCE@@@Z
 *     WPP_SF_
 */

void __fastcall CMonitor::HandleSessionDisconnected(CMonitor *this, enum AudioSessionDisconnectReason a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  bool v4; // zf

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids);
      v3 = WPP_GLOBAL_Control;
    }
    if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3->Flags[0] & 0x800000) != 0 && v3->Level >= 2u )
    {
      WPP_SF_(v3->Logger, 0x32u, (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids);
    }
  }
  v4 = *((_DWORD *)this + 14) == 3;
  *((_BYTE *)this + 60) = 1;
  if ( v4 )
  {
    CMonitor::Stop(this);
  }
  CMonitor::Terminate(this, 1, 0LL);
}
