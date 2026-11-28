/*
 * XREFs of ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18013B840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ApplicationDefaultCategoriesImpl::GetTrustLevel((ApplicationDefaultCategoriesImpl *)(a1 - 16), a2);
}
