/*
 * XREFs of WmsgpDisconnect @ 0x1400B2CDC
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x1400A0478 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x1400B2A0C (WmsgGetSwitchUserLogonInfo.c)
 *     WmsgSendMessage @ 0x1400B2A84 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x1400B2AE4 (WmsgSendReconnectionUpdateMessage.c)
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
