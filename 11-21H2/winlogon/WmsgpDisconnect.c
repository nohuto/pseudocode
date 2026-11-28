/*
 * XREFs of WmsgpDisconnect @ 0x14009C10C
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140088D3C (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x14009BE3C (WmsgGetSwitchUserLogonInfo.c)
 *     WmsgSendMessage @ 0x14009BEB4 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14009BF14 (WmsgSendReconnectionUpdateMessage.c)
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
