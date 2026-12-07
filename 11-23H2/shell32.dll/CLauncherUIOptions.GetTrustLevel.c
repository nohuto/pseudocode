/*
 * XREFs of ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrustLevel@DefaultLocationUtilsImpl@@UEAAJPEAW4TrustLevel@@@Z
 */

__int64 __fastcall CLauncherUIOptions::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return DefaultLocationUtilsImpl::GetTrustLevel((DefaultLocationUtilsImpl *)(a1 - 16), a2);
}
