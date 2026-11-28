/*
 * XREFs of NdkpiCompleteConnect @ 0x1C01BB8F0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppp_EtwWriteTransfer @ 0x1C01B9E28 (McTemplateK0ppp_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiCompleteConnect(__int64 a1, __int64 a2, __int64 a3, _SLIST_ENTRY *a4, __int64 a5)
{
  __int64 v5; // rbp
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v11; // rbx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v17; // edi
  GUID v18; // [rsp+30h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v11 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v11 )
  {
    v12 = *(unsigned int *)(ListIndex + 44);
    v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v14 = *(unsigned int *)(ListIndex + 40);
    v15 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v11 = (PSLIST_ENTRY)v13(v15, v12, v14, ListIndex);
    if ( !v11 )
      return 3221225626LL;
  }
  v11->Next = a4;
  *((_QWORD *)&v11->Next + 1) = a5;
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = a3;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a5;
    McTemplateK0ppp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_COMPLETE_CONNECT, &v18, a1, a3, a5);
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), PSLIST_ENTRY))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          NdkpiDisconnectEventCallback,
          v5,
          NdkpiRequestCompletion,
          v11);
  if ( v17 != 259 )
    ndkpiRequestCompletionCore(v11);
  return v17;
}
