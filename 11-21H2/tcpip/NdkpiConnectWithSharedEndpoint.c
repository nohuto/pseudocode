/*
 * XREFs of NdkpiConnectWithSharedEndpoint @ 0x1C01BBD90
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer @ 0x1C01BA49C (McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiConnectWithSharedEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        _SLIST_ENTRY *a10,
        __int64 a11)
{
  unsigned __int64 ListIndex; // rbx
  PSLIST_ENTRY v14; // rdi
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v20; // rsi
  unsigned int v21; // ebx
  GUID v24; // [rsp+88h] [rbp-60h] BYREF

  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v14 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v14 )
  {
    v15 = *(unsigned int *)(ListIndex + 44);
    v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v17 = *(unsigned int *)(ListIndex + 40);
    v18 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v14 = (PSLIST_ENTRY)v16(v18, v15, v17, ListIndex);
    if ( !v14 )
      return 3221225626LL;
  }
  v14->Next = a10;
  *((_QWORD *)&v14->Next + 1) = a11;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v24.Data4 = 0LL;
    *(_QWORD *)&v24.Data1 = a11;
    v20 = a4;
    McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT_SHARED_ENDPOINT,
      &v24,
      a1,
      a2,
      0,
      0LL,
      a5,
      a4,
      a6,
      a7,
      a11,
      a3,
      a9);
  }
  else
  {
    v20 = a4;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(), PSLIST_ENTRY))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          a2,
          a3,
          v20,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiRequestCompletion,
          v14);
  if ( v21 != 259 )
    ndkpiRequestCompletionCore(v14);
  return v21;
}
