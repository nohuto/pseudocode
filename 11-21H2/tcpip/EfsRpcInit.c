/*
 * XREFs of EfsRpcInit @ 0x1C023E564
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00BC45C (WfpAleInitializeIo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TlgRegisterAggregateProviderEx @ 0x1C023E078 (TlgRegisterAggregateProviderEx.c)
 */

__int64 EfsRpcInit()
{
  unsigned int v0; // ebx
  unsigned __int32 v1; // eax
  __int64 v2; // rdx
  RPC_BINDING_HANDLE Binding; // [rsp+20h] [rbp-49h] BYREF
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+28h] [rbp-41h] BYREF
  _DWORD v6[4]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v7; // [rsp+60h] [rbp-9h]
  PSID SeLocalSystemSid; // [rsp+70h] [rbp+7h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+78h] [rbp+Fh] BYREF

  v0 = 0;
  g_RpcBindingHandle = 0LL;
  *(&Security.Version + 1) = 0;
  Binding = 0LL;
  memset(&Template, 0, sizeof(Template));
  Template.ProtocolSequence = 3;
  v6[0] = 3;
  v6[3] = 3;
  Template.Version = 1;
  v7 = 0LL;
  v6[1] = 1;
  v6[2] = 1;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v6;
  *(_QWORD *)(&Security.Version + 1) = 0LL;
  HIDWORD(Security.ServerPrincName) = 0;
  Security.AuthIdentity = 0LL;
  Security.Version = 1;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  v1 = RpcBindingCreateW(&Template, &Security, 0LL, &Binding);
  if ( v1 )
  {
    return v1;
  }
  else
  {
    g_RpcBindingHandle = Binding;
    KeInitializeEvent(&g_RpcBindingEvent, SynchronizationEvent, 1u);
    TlgRegisterAggregateProviderEx(&unk_1C0213470, v2);
  }
  return v0;
}
