/*
 * XREFs of NdkpiConnect @ 0x1C01BBA50
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer @ 0x1C01BA49C (McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiConnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        _SLIST_ENTRY *a11,
        __int64 a12)
{
  unsigned __int64 ListIndex; // rbx
  PSLIST_ENTRY v15; // rdi
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v21; // rsi
  unsigned int v22; // ebx
  GUID v25; // [rsp+90h] [rbp-68h] BYREF

  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v15 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v15 )
  {
    v16 = *(unsigned int *)(ListIndex + 44);
    v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v18 = *(unsigned int *)(ListIndex + 40);
    v19 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v15 = (PSLIST_ENTRY)v17(v19, v16, v18, ListIndex);
    if ( !v15 )
      return 3221225626LL;
  }
  v15->Next = a11;
  *((_QWORD *)&v15->Next + 1) = a12;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v25.Data4 = 0LL;
    *(_QWORD *)&v25.Data1 = a12;
    v21 = a3;
    McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT,
      &v25,
      a1,
      a2,
      a4,
      a3,
      a6,
      a5,
      a7,
      a8,
      a12,
      0LL,
      a10);
  }
  else
  {
    v21 = a3;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(), PSLIST_ENTRY))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          v21,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          NdkpiRequestCompletion,
          v15);
  if ( v22 != 259 )
    ndkpiRequestCompletionCore(v15);
  return v22;
}
