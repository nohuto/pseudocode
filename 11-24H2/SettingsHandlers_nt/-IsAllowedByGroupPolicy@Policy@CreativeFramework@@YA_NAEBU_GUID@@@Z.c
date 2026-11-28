/*
 * XREFs of ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z @ 0x1802A4904
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802A4D18 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x1802A5128 (-IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByGroupPolicy(const CHAR *this, const CHAR *a2)
{
  return !SHWindowsPolicy(this, a2);
}
