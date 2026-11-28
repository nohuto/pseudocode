/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C017F444
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0092F54 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDeleteSitePrefixes @ 0x1C0089328 (IppDeleteSitePrefixes.c)
 *     IppResetAutoConfiguredSettings @ 0x1C0094AAC (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C0095BD0 (IppStartRouterDiscovery.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 412) & 2) != 0) && byte_1C0222708 < 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_PREFIX_SHARING_CHANGED,
      &MICROSOFT_TCPIP_PROVIDER,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      **(_DWORD **)a1,
      *(_DWORD *)(a1 + 8),
      *(_BYTE *)(a1 + 412) & 1);
  if ( (*(_BYTE *)(a1 + 412) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1, 0LL);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1);
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
