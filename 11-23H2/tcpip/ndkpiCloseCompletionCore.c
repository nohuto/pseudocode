/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C00BDD78
 * Callers:
 *     NdkpiCloseCompletion @ 0x1C00BDD60 (NdkpiCloseCompletion.c)
 *     NdkpiCloseCq @ 0x1C00BF250 (NdkpiCloseCq.c)
 *     NdkpiCloseQp @ 0x1C00BF9B0 (NdkpiCloseQp.c)
 *     NdkpiClosePd @ 0x1C00BFA30 (NdkpiClosePd.c)
 *     NdkpiCloseConnector @ 0x1C00BFAB0 (NdkpiCloseConnector.c)
 *     NdkpiCloseListener @ 0x1C01C66B0 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01C6770 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C01C6830 (NdkpiCloseMw.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01C68F0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01C69B0 (NdkpiCloseSrq.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0145A68 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall ndkpiCloseCompletionCore(_QWORD *Entry, unsigned __int8 a2)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 v5; // r9
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF

  if ( Entry )
  {
    if ( dword_1C021B774 )
    {
      v6 = 0LL;
      if ( (byte_1C0222707 & 0x10) != 0 )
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
