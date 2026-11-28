/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C00BF468
 * Callers:
 *     NdkpiBuildLAM @ 0x1C00B2900 (NdkpiBuildLAM.c)
 *     NdkpiAccept @ 0x1C00BEA90 (NdkpiAccept.c)
 *     NdkpiRequestCompletion @ 0x1C00BF450 (NdkpiRequestCompletion.c)
 *     NdkpiCompleteConnect @ 0x1C01C6A70 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C01C6BA0 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01C6D90 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01C7880 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01C7970 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C01C7F40 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C01C8150 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01C8270 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01C8480 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1C01C8630 (NdkpiResizeCq.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall ndkpiRequestCompletionCore(_QWORD *Entry, unsigned int a2, unsigned __int8 a3)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021B774 )
  {
    v7 = 0LL;
    if ( (byte_1C0222707 & 0x10) != 0 )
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
