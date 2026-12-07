/*
 * XREFs of ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByGroupPolicy(const CHAR *this, const CHAR *a2)
{
  return !SHWindowsPolicy(this, a2);
}
