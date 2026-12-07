/*
 * XREFs of ?EndBindOperation@BindEngine@Ndis@@SAXXZ
 * Callers:
 *     ?SetRunningDriverIsReady@NDIS_BIND_DRIVER_BASE@@IEAAX_NW4CallRunMode@@@Z
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 *     NdisFRetryAttach
 *     NdisReEnumerateProtocolBindings
 * Callees:
 *     ?ndisBindEnumerateProtocolDrivers@@YAXP6AXPEAXV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z0@Z
 */

void Ndis::BindEngine::EndBindOperation(void)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Ndis::BindEngine::s_NumBindOperationsInProgress, 0xFFFFFFFF) <= 1 )
  {
    ndisBindEnumerateProtocolDrivers(
      (void (__fastcall *)(__int64, NDIS_BIND_PROTOCOL_DRIVER **))lambda_b620d5060cec3b68d836340d92a5e127_::_lambda_invoker_cdecl_,
      0LL);
  }
}
