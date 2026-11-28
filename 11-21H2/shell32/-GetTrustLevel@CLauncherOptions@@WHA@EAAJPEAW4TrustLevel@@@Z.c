/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x18013B880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ApplicationDefaultCategoriesImpl::GetTrustLevel((ApplicationDefaultCategoriesImpl *)(a1 - 112), a2);
}
