/*
 * XREFs of ?GetTrustLevel@DefaultLocationUtilsImpl@@UEAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     ?GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLauncherOptions@@WII@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLauncherOptions@@WJA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetTrustLevel(DefaultLocationUtilsImpl *this, enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
