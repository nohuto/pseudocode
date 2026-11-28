/*
 * XREFs of NetioGetDataBufferIfSafe @ 0x1C017BD3C
 * Callers:
 *     IppBuildFirstHeader @ 0x1C00D028C (IppBuildFirstHeader.c)
 *     IppFillChecksumAtOffset @ 0x1C017A244 (IppFillChecksumAtOffset.c)
 *     IppGetContiguousIpHeader @ 0x1C017A5B8 (IppGetContiguousIpHeader.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C017B114 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppForwardPacketsPostInspection @ 0x1C0180CC8 (IppForwardPacketsPostInspection.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C01815C4 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IPsecInsertIPHeader @ 0x1C0196C28 (IPsecInsertIPHeader.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01A0D14 (Ipv4pProcessOptionsPostForwarding.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x1C01A0FE8 (Ipv4pUpdateTosFieldOnFwdPkt.c)
 * Callees:
 *     <none>
 */

char *__fastcall NetioGetDataBufferIfSafe(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rcx
  int v6; // r9d
  char *v7; // rdx
  char *v8; // rax
  char *result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_DWORD *)(a1 + 16);
  if ( *(_DWORD *)(v5 + 40) - v6 < a2 )
    return 0LL;
  if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
  {
    v7 = *(char **)(v5 + 24);
  }
  else
  {
    v8 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
    v6 = *(_DWORD *)(a1 + 16);
    v7 = v8;
  }
  result = &v7[v6];
  if ( ((a3 - 1) & (unsigned int)result) != 0 )
    return 0LL;
  return result;
}
