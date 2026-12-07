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
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_ea4dc79131a5388790567eb319c308bd_Traceguids);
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
