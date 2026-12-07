/*
 * XREFs of RtlIsMultiUsersInSessionSku
 * Callers:
 *     OpenGlobalizationUserSettingsKey
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsMultiUsersInSessionSku(void)
{
  return (SharedUserData.SharedDataFlags & 0x200) != 0;
}
