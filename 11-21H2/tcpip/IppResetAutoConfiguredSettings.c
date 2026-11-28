/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C009CE78
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcUpdateSubInterface @ 0x1C009C4E0 (IpFlcUpdateSubInterface.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00A9740 (IppValidateSettingsOnReconnectWorker.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0170E44 (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C0171730 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009C8F8 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8F90 (Ipv4pResetAutoConfiguredRoutes.c)
 */

__int64 __fastcall IppResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    return Ipv4pResetAutoConfiguredRoutes();
  else
    return Ipv6pResetAutoConfiguredSettings(a1, a2);
}
