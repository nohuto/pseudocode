/*
 * XREFs of Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting @ 0x1C000DD90
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C00208A4 (ExpressBridgeDisableInterrupts.c)
 * Callees:
 *     Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledFallback @ 0x1C000DD74 (Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledNoReporting()
{
  if ( (Feature_Servicing_PciBridgeInterruptSync__private_featureState & 2) != 0 )
    return Feature_Servicing_PciBridgeInterruptSync__private_featureState & 1;
  else
    return Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciBridgeInterruptSync__private_featureState,
             0);
}
