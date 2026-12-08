/*
 * XREFs of ?MME_ServiceStop@@YAXXZ
 * Callers:
 *     ?Terminate@CAudioSrv@@UEAAXXZ
 * Callees:
 *     ?DeletePnpInfo@@YAXXZ
 *     WPP_SF_
 */

void MME_ServiceStop(void)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x20u, (__int64)&WPP_62e65b1aa5e43d79debbf88575ed7e0c_Traceguids);
  }
  DeletePnpInfo();
  if ( AudioEndpointBuilderSid )
  {
    LocalFree(AudioEndpointBuilderSid);
  }
  if ( AudiosrvSid )
  {
    LocalFree(AudiosrvSid);
  }
  AudioEndpointBuilderSid = 0LL;
  AudiosrvSid = 0LL;
}
