/*
 * XREFs of ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ
 * Callers:
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_D
 */

__int64 __fastcall CSession::SetUserSwitchLogonInfoCollectedSyncEvent(CSession *this)
{
  void *v1; // rcx
  DWORD LastError; // r9d

  v1 = (void *)*((_QWORD *)this + 35);
  if ( !v1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    return 0LL;
  }
  if ( !SetEvent(v1) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, LastError);
    }
    return 0LL;
  }
  return 1LL;
}
