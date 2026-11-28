/*
 * XREFs of sub_18007612C @ 0x18007612C
 * Callers:
 *     GetUserGeoID @ 0x18001EB40 (GetUserGeoID.c)
 *     sub_18001EBC8 @ 0x18001EBC8 (sub_18001EBC8.c)
 *     sub_180032650 @ 0x180032650 (sub_180032650.c)
 *     sub_180040E88 @ 0x180040E88 (sub_180040E88.c)
 *     sub_18005D084 @ 0x18005D084 (sub_18005D084.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800760D0 (OpenGlobalizationUserSettingsKey.c)
 *     CheckGroupPolicyEnabled @ 0x18013D320 (CheckGroupPolicyEnabled.c)
 *     sub_180140418 @ 0x180140418 (sub_180140418.c)
 *     sub_18014A548 @ 0x18014A548 (sub_18014A548.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x18014C3A0 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     <none>
 */

__int64 sub_18007612C()
{
  __int64 result; // rax

  result = (unsigned int)dword_180383700;
  if ( !dword_180383700 )
  {
    if ( RtlIsMultiSessionSku() )
      result = 1LL;
    else
      result = (unsigned int)(RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_180383700 = result;
  }
  return result;
}
