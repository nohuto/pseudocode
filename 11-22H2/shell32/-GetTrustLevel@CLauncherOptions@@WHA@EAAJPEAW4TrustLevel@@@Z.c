/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x18016F4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return DefaultLocationUtilsImpl::GetTrustLevel((DefaultLocationUtilsImpl *)(a1 - 112), a2);
}
