/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C0170E44
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDeleteSitePrefixes @ 0x1C0090C24 (IppDeleteSitePrefixes.c)
 *     IppResetAutoConfiguredSettings @ 0x1C009CE78 (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C009CEA4 (IppStartRouterDiscovery.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 412) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1, 0);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1);
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
