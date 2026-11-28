/*
 * XREFs of ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180207384
 * Callers:
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x180206A60 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJVIoRequestType@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180207094 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJVIoRequestType@23@AEAV-$unique_any_t@V-$uniqu.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::CreateSocket(__int64 a1, __int64 *a2)
{
  SOCKET v3; // rax

  v3 = WSASocketW(*(_BYTE *)(a1 + 328) != 0 ? 2 : 34, 1, *(_BYTE *)(a1 + 328) != 0 ? 6 : 1, 0LL, 0, 1u);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::reset(
    a2,
    v3);
}
