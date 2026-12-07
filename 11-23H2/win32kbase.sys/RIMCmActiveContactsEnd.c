/*
 * XREFs of RIMCmActiveContactsEnd
 * Callers:
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     RIMCmActiveContactsBeginNoButton
 *     rimCountContactsToDeliverWithFrame
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     rimIsWakeablePointerFrame
 *     rimProcessMissingPointerDeviceContacts
 *     rimStorePointersInHoldingFrame
 *     RIMSuppressAllActiveContacts
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 * Callees:
 *     ListTableEnd
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMCmActiveContactsEnd(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)(a2 + 1000) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 465);
  }
  ListTableEnd(a1, a2 + 992);
  return a1;
}
