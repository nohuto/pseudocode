/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C01BF058
 * Callers:
 *     NdkpiCloseCompletion @ 0x1C01BB200 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1C01BB220 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C01BB2E0 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C01BB3B0 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01BB470 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C01BB530 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C01BB5F0 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C01BB6B0 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01BB770 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01BB830 (NdkpiCloseSrq.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C012DD04 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall ndkpiCloseCompletionCore(PSLIST_ENTRY ListEntry, char a2)
{
  unsigned __int64 ListIndex; // rdi
  unsigned __int128 Next; // [rsp+30h] [rbp-28h] BYREF

  if ( ListEntry )
  {
    if ( dword_1C02117B4 )
    {
      Next = 0LL;
      if ( (byte_1C0219087 & 0x10) != 0 )
      {
        Next = (unsigned __int64)ListEntry[1].Next;
        McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, (const GUID *)&Next);
      }
    }
    if ( !a2 )
      (*((void (__fastcall **)(_SLIST_ENTRY *))&ListEntry->Next + 1))(ListEntry[1].Next);
    ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(ListEntry, ListIndex);
    }
  }
}
