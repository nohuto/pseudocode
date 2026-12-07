/*
 * XREFs of ?GetTrustLevel@StartupTaskActivatedEventArgsImpl@@UEAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     ?GetTrustLevel@CortanaSharedExperienceManager@@WBA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@StartupTaskActivatedEventArgsImpl@@W7EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@StartupTaskActivatedEventArgsImpl@@WBI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@StartupTaskActivatedEventArgsImpl@@WKA@EAAJPEAW4TrustLevel@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall StartupTaskActivatedEventArgsImpl::GetTrustLevel(
        StartupTaskActivatedEventArgsImpl *this,
        enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
