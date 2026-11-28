/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x18016F490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return DefaultLocationUtilsImpl::GetTrustLevel((DefaultLocationUtilsImpl *)(a1 - 24), a2);
}
