/*
 * XREFs of NetioGetDataBufferIfSafe @ 0x1C00E057C
 * Callers:
 *     IppBuildFirstHeader @ 0x1C00DFEE8 (IppBuildFirstHeader.c)
 *     IppFillChecksumAtOffset @ 0x1C00E00B4 (IppFillChecksumAtOffset.c)
 *     IppGetContiguousIpHeader @ 0x1C0188CD8 (IppGetContiguousIpHeader.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C01898E0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppForwardPacketsPostInspection @ 0x1C018F634 (IppForwardPacketsPostInspection.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C018FF14 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IPsecInsertIPHeader @ 0x1C01A4B88 (IPsecInsertIPHeader.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01AF654 (Ipv4pProcessOptionsPostForwarding.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x1C01AF91C (Ipv4pUpdateTosFieldOnFwdPkt.c)
 * Callees:
 *     <none>
 */

char *__fastcall NetioGetDataBufferIfSafe(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  char *v7; // rax

  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v5 + 40) - *(_DWORD *)(a1 + 16) < a2 )
    return 0LL;
  v6 = 0LL;
  if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
    v7 = *(char **)(v5 + 24);
  else
    v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
  if ( ((unsigned int)(a3 - 1) & (unsigned __int64)&v7[*(unsigned int *)(a1 + 16)]) == 0 )
    return &v7[*(unsigned int *)(a1 + 16)];
  return (char *)v6;
}
