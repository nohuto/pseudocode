/*
 * XREFs of ?LogMonitorPlugUnplugEvent@DMMVIDEOPRESENTTARGET@@QEAAEKI@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall DMMVIDEOPRESENTTARGET::LogMonitorPlugUnplugEvent(
        DMMVIDEOPRESENTTARGET *this,
        unsigned int a2,
        int a3)
{
  int v3; // r9d
  signed __int64 v4; // rax

  *((_QWORD *)this + (*((_DWORD *)this + 98) & 0x1F) + 17) = SharedUserData.TickCountQuad;
  v3 = *((_DWORD *)this + 98) + 1;
  *((_DWORD *)this + 98) = v3;
  if ( !a3 )
  {
    return 0;
  }
  v4 = (__int64)SharedUserData.TickCountQuad > a2 ? SharedUserData.TickCountQuad - a2 : 0LL;
  if ( *((_QWORD *)this + (((unsigned __int8)v3 - (unsigned __int8)a3) & 0x1F) + 17) <= v4 || *((_BYTE *)this + 396) )
  {
    return 0;
  }
  *((_BYTE *)this + 396) = 1;
  return 1;
}
