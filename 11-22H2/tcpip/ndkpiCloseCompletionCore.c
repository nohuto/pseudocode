/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C00BD448
 * Callers:
 *     NdkpiCloseCompletion @ 0x1C00BD430 (NdkpiCloseCompletion.c)
 *     NdkpiCloseCq @ 0x1C00BE920 (NdkpiCloseCq.c)
 *     NdkpiCloseQp @ 0x1C00BF080 (NdkpiCloseQp.c)
 *     NdkpiClosePd @ 0x1C00BF100 (NdkpiClosePd.c)
 *     NdkpiCloseConnector @ 0x1C00BF180 (NdkpiCloseConnector.c)
 *     NdkpiCloseListener @ 0x1C01C5800 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01C58C0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C01C5980 (NdkpiCloseMw.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01C5A40 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01C5B00 (NdkpiCloseSrq.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0144F48 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall ndkpiCloseCompletionCore(_QWORD *Entry, unsigned __int8 a2)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 v5; // r9
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF

  if ( Entry )
  {
    if ( dword_1C021A774 )
    {
      v6 = 0LL;
      if ( (byte_1C0221747 & 0x10) != 0 )
      {
        v5 = Entry[2];
        v6 = v5;
        McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, &v6, v5, a2);
      }
    }
    if ( !a2 )
      ((void (__fastcall *)(_QWORD))Entry[1])(Entry[2]);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)FlpRequestBlockPool,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
}
