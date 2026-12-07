/*
 * XREFs of WPP_SF_
 * Callers:
 *     AleInspectAcceptRequest
 *     EQoSAllocateAndInitializeSid
 *     EQoSInitializeDeviceIO
 *     EQoSpNotifyPolicyChanged
 *     FindPermittedPorts
 *     FlowSteeringEngineSocketDispatchThread
 *     FseCloseListeningSocket
 *     FseCreateClientInitMessage
 *     FseCreateInvalidVersionMessage
 *     FseMidlObjectDecode
 *     FseProcessIncomingMessages
 *     FseWskAcceptEvent
 *     FseWskDeregister
 *     FseWskOpSendCommon
 *     FseWskRegister
 *     InetStartPoolModule
 *     InetStartStackModule
 *     InitiateClientSideNegotiationsWorkItem
 *     IPSecAddOutboundSa
 *     IPSecAddOutboundSaHndlr
 *     IPsecCompareExplicitCred
 *     IPSecCompareKeyModuleBlobs
 *     IPsecCompareTokens
 *     IPSecCpuSchedulerOnPolicyChange
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecDeleteSaPair
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecDoLifeTimeRelatedPacketProcessing
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 *     IPSecExpireInboundSa
 *     IPSecFindDuplicateOutboundSA
 *     IPSecGenerateUniqueRandomSPI
 *     IPSecHandlePossibleUdpIdle
 *     IPSecInitializeTaskOffloadModule
 *     IPSecInitiatorNegotiateSa
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecOnScheduleFailure
 *     IPsecPowerSettingCallback
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecResponderCreateSPIHndlr
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecSaSoftLifetimeLimitHit
 *     IPSecSignalReplayCheckFailure
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 *     IPsecTransformClearTextPacket
 *     IPSecUnInitAllModules
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecValidateAhInboundOnInit
 *     IPSecValidateEspInboundOnInit
 *     IPSecValidateRequestedOperations
 *     IPsecVerifyPerConnectionThrottle
 *     Ipv4pRegSyncInterfaceMetricChangeHandler
 *     IsTrafficMatchV4
 *     IsTrafficMatchV6
 *     NlCleanup
 *     NlStartup
 *     OlmQueryNsiForTcpInterfaceParameters
 *     PtClientInitialize
 *     PtClientUninitialize
 *     PtLocalClientAttachProvider
 *     PtLocalClientReservePortRange
 *     TcpCheckBHMode
 *     TcpCreateCompartment
 *     TcpReloadRegistryConfig
 *     TlCleanup
 *     TlStartup
 *     UQoSAttachClient
 *     UQoSCreatePolicyInternal
 *     UQoSpValidateFilterConditions
 *     UQoSpValidateProfileAttributes
 *     UQoSQueryPolicyByNameInternal
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
