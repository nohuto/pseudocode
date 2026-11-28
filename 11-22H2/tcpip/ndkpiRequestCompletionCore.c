/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C00BEB38
 * Callers:
 *     NdkpiBuildLAM @ 0x1C00B1FD0 (NdkpiBuildLAM.c)
 *     NdkpiAccept @ 0x1C00BE160 (NdkpiAccept.c)
 *     NdkpiRequestCompletion @ 0x1C00BEB20 (NdkpiRequestCompletion.c)
 *     NdkpiCompleteConnect @ 0x1C01C5BC0 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C01C5CF0 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01C5EE0 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01C69D0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01C6AC0 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C01C7090 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C01C72A0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01C73C0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01C75D0 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1C01C7780 (NdkpiResizeCq.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall ndkpiRequestCompletionCore(_QWORD *Entry, unsigned int a2, unsigned __int8 a3)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021A774 )
  {
    v7 = 0LL;
    if ( (byte_1C0221747 & 0x10) != 0 )
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&NDKPI_REQUEST_COMPLETION,
        (unsigned int)&v7,
        Entry[1],
        a2,
        a3,
        Entry[1],
        0LL);
  }
  if ( !a3 )
    ((void (__fastcall *)(_QWORD, _QWORD))*Entry)(Entry[1], a2);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
