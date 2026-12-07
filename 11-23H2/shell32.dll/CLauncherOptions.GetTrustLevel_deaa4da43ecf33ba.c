/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrustLevel@DefaultLocationUtilsImpl@@UEAAJPEAW4TrustLevel@@@Z
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return DefaultLocationUtilsImpl::GetTrustLevel((DefaultLocationUtilsImpl *)(a1 - 120), a2);
}
