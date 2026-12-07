/*
 * XREFs of ?ndisStopNsiProvider@@YAXXZ
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     WPP_RECORDER_SF_
 */

void ndisStopNsiProvider(void)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x12u,
      (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids);
  }
  NmrDeregisterProvider(NmrProviderHandle);
  NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x13u,
      (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids);
  }
}
