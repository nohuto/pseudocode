/*
 * XREFs of RtlCheckTokenMembership
 * Callers:
 *     EtwpUserInAdminOrLogUsersGroup
 *     ExpCheckIRTimerAccess
 *     NtFilterBootOption
 *     NtSetSystemInformation
 *     PopIsRunningAsLocalSystem
 *     PopNetUpdateStandbyRequest
 *     PopPowerInformationInternal
 *     PopValidateContextMembership
 *     RtlCapabilityCheck
 * Callees:
 *     RtlCheckTokenMembershipEx
 */

NTSTATUS RtlCheckTokenMembership(HANDLE TokenHandle, PSID SidToCheck, PBOOLEAN IsMember)
{
  return RtlCheckTokenMembershipEx(TokenHandle, SidToCheck, 0, IsMember);
}
