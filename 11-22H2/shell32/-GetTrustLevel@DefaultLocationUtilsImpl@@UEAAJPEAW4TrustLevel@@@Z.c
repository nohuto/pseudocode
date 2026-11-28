/*
 * XREFs of ?GetTrustLevel@DefaultLocationUtilsImpl@@UEAAJPEAW4TrustLevel@@@Z @ 0x1800E6180
 * Callers:
 *     ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18016F470 (-GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x18016F490 (-GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x18016F4B0 (-GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x18016F4D0 (-GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x18016F4F0 (-GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x18016F510 (-GetTrustLevel@CLauncherOptions@@WII@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x18016F530 (-GetTrustLevel@CLauncherOptions@@WJA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180171890 (-GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetTrustLevel(DefaultLocationUtilsImpl *this, enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
