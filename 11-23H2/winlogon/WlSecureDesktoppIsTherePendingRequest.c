/*
 * XREFs of WlSecureDesktoppIsTherePendingRequest @ 0x1400AA4E0
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x1400AA010 (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     <none>
 */

bool WlSecureDesktoppIsTherePendingRequest()
{
  return SecureDesktopPendingRequest != 0;
}
