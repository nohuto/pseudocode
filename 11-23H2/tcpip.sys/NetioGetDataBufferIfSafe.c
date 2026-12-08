/*
 * XREFs of NetioGetDataBufferIfSafe
 * Callers:
 *     IppBuildFirstHeader
 *     IppFillChecksumAtOffset
 *     IppForwardPacketsPostInspection
 *     IppGetContiguousIpHeader
 *     IppOptionalUpdateTosFieldOnFwdPkt
 *     IppPacketizeDatagramsForHeaderBuild
 *     IPsecInsertIPHeader
 *     Ipv4pProcessOptionsPostForwarding
 *     Ipv4pUpdateTosFieldOnFwdPkt
 * Callees:
 *     <none>
 */

char *__fastcall NetioGetDataBufferIfSafe(_NET_BUFFER *a1, unsigned int a2, int a3)
{
  MDL *CurrentMdl; // rcx
  char *v6; // rbx
  char *MappedSystemVa; // rax

  CurrentMdl = a1->CurrentMdl;
  if ( CurrentMdl->ByteCount - a1->CurrentMdlOffset < a2 )
  {
    return 0LL;
  }
  v6 = 0LL;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  if ( ((unsigned int)(a3 - 1) & (unsigned __int64)&MappedSystemVa[a1->CurrentMdlOffset]) == 0 )
  {
    return &MappedSystemVa[a1->CurrentMdlOffset];
  }
  return v6;
}
