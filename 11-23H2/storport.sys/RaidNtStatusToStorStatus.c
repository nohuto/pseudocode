/*
 * XREFs of RaidNtStatusToStorStatus
 * Callers:
 *     RaidAdapterQueryDeviceRelationsIrp
 *     StorAdapterDeviceRegistryKeyProxy
 *     StorEnableRegistryKeyNotification
 *     StorEtwMiniportEventProxy
 *     StorEtwMiniportLogByteStream
 *     StorGetMessageInterruptIDFromProcessorIndex
 *     StorpBuildScatterGatherList
 *     StorpGetNodeAffinity2
 *     StorPortExtendedFunction
 *     StorPortpInvokeAcpiMethod
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidNtStatusToStorStatus(int a1)
{
  switch ( a1 )
  {
    case -2147483643:
      return 3238002692LL;
    case -1073741822:
      return 3238002690LL;
    case -1073741811:
      return 3238002694LL;
    case -1073741789:
      return 3238002692LL;
    case -1073741670:
      return 3238002691LL;
    case -1073741637:
      return 3238002690LL;
    case -1073741496:
      return 3238002696LL;
  }
  if ( a1 < 0 )
  {
    return 3238002689LL;
  }
  return 0LL;
}
