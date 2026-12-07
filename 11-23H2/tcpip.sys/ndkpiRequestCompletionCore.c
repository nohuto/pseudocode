/*
 * XREFs of ndkpiRequestCompletionCore
 * Callers:
 *     NdkpiAccept
 *     NdkpiBuildLAM
 *     NdkpiCompleteConnect
 *     NdkpiConnect
 *     NdkpiConnectWithSharedEndpoint
 *     NdkpiDeregisterMr
 *     NdkpiDisconnect
 *     NdkpiInitializeFastRegisterMr
 *     NdkpiListen
 *     NdkpiModifySrq
 *     NdkpiRegisterMr
 *     NdkpiRequestCompletion
 *     NdkpiResizeCq
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqq_EtwWriteTransfer
 *     PplpRetrieveListIndex
 */

void __fastcall ndkpiRequestCompletionCore(unsigned __int64 *Entry, unsigned int a2, char a3)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021B774 )
  {
    v7 = 0LL;
    if ( (unk_1C0222707 & 0x10) != 0 )
    {
      v7 = Entry[1];
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_REQUEST_COMPLETION, (const GUID *)&v7);
    }
  }
  if ( !a3 )
  {
    ((void (__fastcall *)(unsigned __int64, _QWORD))*Entry)(Entry[1], a2);
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
