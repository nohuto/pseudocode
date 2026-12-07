/*
 * XREFs of ndkpiCloseCompletionCore
 * Callers:
 *     NdkpiCloseCompletion
 *     NdkpiCloseConnector
 *     NdkpiCloseCq
 *     NdkpiCloseListener
 *     NdkpiCloseMr
 *     NdkpiCloseMw
 *     NdkpiClosePd
 *     NdkpiCloseQp
 *     NdkpiCloseSharedEndpoint
 *     NdkpiCloseSrq
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pq_EtwWriteTransfer
 *     PplpRetrieveListIndex
 */

void __fastcall ndkpiCloseCompletionCore(unsigned __int64 *Entry, char a2)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  if ( Entry )
  {
    if ( dword_1C021B774 )
    {
      v5 = 0LL;
      if ( (unk_1C0222707 & 0x10) != 0 )
      {
        v5 = Entry[2];
        McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, (const GUID *)&v5);
      }
    }
    if ( !a2 )
    {
      ((void (__fastcall *)(unsigned __int64))Entry[1])(Entry[2]);
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)FlpRequestBlockPool,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
}
