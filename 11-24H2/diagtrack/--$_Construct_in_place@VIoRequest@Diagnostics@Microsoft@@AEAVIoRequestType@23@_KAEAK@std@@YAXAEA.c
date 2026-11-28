/*
 * XREFs of ??$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEAVIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@$$QEA_KAEAK@Z @ 0x180180734
 * Callers:
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x18006D7A0 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_J@Z.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18006E058 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJVIoRequestType@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18025AD58 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJVIoRequestType@23@AEAV-$unique_any_t@V-$uniqu.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x18025AEF0 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::IoRequest,Microsoft::Diagnostics::IoRequestType &,unsigned __int64,unsigned long &>(
        __int64 a1,
        char *a2,
        __int64 *a3,
        unsigned int *a4)
{
  return Microsoft::Diagnostics::IoRequest::IoRequest(a1, *a2, *a3, *a4);
}
