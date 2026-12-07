/*
 * XREFs of IsUserSidAssignedAccessSingleAppClassicApp
 * Callers:
 *     ?LoadAssignedAccessConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 *     IsCurrentUserAssignedAccessSingleAppClassicApp
 * Callees:
 *     GetAssignedAccessTypeForUser
 */

_BOOL8 __fastcall IsUserSidAssignedAccessSingleAppClassicApp(unsigned __int16 *a1)
{
  return (unsigned int)GetAssignedAccessTypeForUser(a1, 1) == 3;
}
