/*
 * XREFs of ?GetTrustLevel@ApplicationDefaultCategoriesImpl@@UEAAJPEAW4TrustLevel@@@Z @ 0x1800F1690
 * Callers:
 *     ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18013B840 (-GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x18013B860 (-GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x18013B880 (-GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x18013B8A0 (-GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x18013B8C0 (-GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x18013B8E0 (-GetTrustLevel@CLauncherOptions@@WII@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x18013B900 (-GetTrustLevel@CLauncherOptions@@WJA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@ApplicationDefaultCategoriesImpl@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18013C5A0 (-GetTrustLevel@ApplicationDefaultCategoriesImpl@@W7EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::GetTrustLevel(
        ApplicationDefaultCategoriesImpl *this,
        enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
