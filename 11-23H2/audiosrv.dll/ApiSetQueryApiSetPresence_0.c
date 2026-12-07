/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     IsAudioPolicyManagerExtension_OnDeviceFormatChangedPresent
 *     IsGetDefaultSpatialRenderingModePresent
 *     IsWinStationIsSessionRemoteablePresent
 *     IsWTSQuerySessionInformationWPresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
