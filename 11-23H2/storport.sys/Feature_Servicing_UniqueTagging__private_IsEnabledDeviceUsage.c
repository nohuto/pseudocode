/*
 * XREFs of Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 * Callers:
 *     DllInitialize
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidAdapterStartMiniport
 *     RaidDeleteAdapter
 *     RaidUnitAbortSrb
 *     RaidUnitAllocateResources
 *     RaidUnitClaimIrp
 *     RaidUnitCompleteRequest
 *     RaidUnitLogSenseCommandSrb
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
 *     RaidUnitSendSrbIoControlSynchronously
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaUnitAsyncError
 *     RaUnitStartIo
 *     StorGetNVMeIdentifyInfo
 *     TcglibEalAllocateIfRecvCommand
 *     TcglibEalAllocateIfSendCommand
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledFallback
 */

__int64 Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_UniqueTagging__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_UniqueTagging__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_UniqueTagging__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_UniqueTagging__private_featureState,
             3);
  }
}
