/*
 * XREFs of WlSecureDesktoppIsTherePendingRequest
 * Callers:
 *     WlSecureDesktopiGenericRequest
 * Callees:
 *     <none>
 */

bool WlSecureDesktoppIsTherePendingRequest()
{
  return SecureDesktopPendingRequest != 0;
}
