/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C01BF358
 * Callers:
 *     NdkpiAccept @ 0x1C01BACD0 (NdkpiAccept.c)
 *     NdkpiBuildLAM @ 0x1C01BB040 (NdkpiBuildLAM.c)
 *     NdkpiCompleteConnect @ 0x1C01BB8F0 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C01BBA50 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01BBD90 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01BD050 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01BD180 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C01BDE40 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C01BE070 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01BE1B0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01BE6A0 (NdkpiRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1C01BE910 (NdkpiRequestCompletion.c)
 *     NdkpiResizeCq @ 0x1C01BE930 (NdkpiResizeCq.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

PSLIST_ENTRY __fastcall ndkpiRequestCompletionCore(PSLIST_ENTRY ListEntry, unsigned int a2, unsigned __int8 a3)
{
  __int64 v6; // r9
  unsigned __int64 ListIndex; // rbx
  unsigned __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C02117B4 )
  {
    v9 = 0LL;
    if ( (byte_1C0219087 & 0x10) != 0 )
    {
      v6 = *((_QWORD *)&ListEntry->Next + 1);
      v9 = (unsigned __int64)v6;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &NDKPI_REQUEST_COMPLETION,
        (const GUID *)&v9,
        v6,
        a2,
        a3);
    }
  }
  if ( !a3 )
    ((void (__fastcall *)(_QWORD, _QWORD))ListEntry->Next)(*((_QWORD *)&ListEntry->Next + 1), a2);
  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  ++*(_DWORD *)(ListIndex + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(
                         ListEntry,
                         ListIndex);
}
