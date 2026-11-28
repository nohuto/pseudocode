/*
 * XREFs of ?GetTrustLevel@DefaultLocationUtilsImpl@@UEAAJPEAW4TrustLevel@@@Z @ 0x1800E6470
 * Callers:
 *     ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18016F9C0 (-GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x18016F9E0 (-GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x18016FA00 (-GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x18016FA20 (-GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x18016FA40 (-GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x18016FA60 (-GetTrustLevel@CLauncherOptions@@WII@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x18016FA80 (-GetTrustLevel@CLauncherOptions@@WJA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180171DE0 (-GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetTrustLevel(DefaultLocationUtilsImpl *this, enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
