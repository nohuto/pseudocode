/*
 * XREFs of WmsgpDisconnect @ 0x1400B1B2C
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14009F338 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x1400B185C (WmsgGetSwitchUserLogonInfo.c)
 *     WmsgSendMessage @ 0x1400B18D4 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x1400B1934 (WmsgSendReconnectionUpdateMessage.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall WmsgpDisconnect(RPC_BINDING_HANDLE *Binding)
{
  RPC_STATUS result; // eax

  result = RpcBindingUnbind(*Binding);
  if ( !result )
  {
    result = RpcBindingFree(Binding);
    if ( !result )
      *Binding = 0LL;
  }
  return result;
}
