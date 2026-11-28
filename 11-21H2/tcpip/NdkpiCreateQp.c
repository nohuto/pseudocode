/*
 * XREFs of NdkpiCreateQp @ 0x1C01BC920
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqqqqpp_EtwWriteTransfer @ 0x1C01B9F58 (McTemplateK0ppppqqqqpp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1C01BF14C (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateQp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        _SLIST_ENTRY *a11,
        __int64 a12)
{
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v14; // rbx
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v20; // rsi
  unsigned int v21; // edi
  GUID v25; // [rsp+88h] [rbp-60h] BYREF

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
  *((_QWORD *)&v14->Next + 1) = a10;
  LODWORD(v14->Next) = 2;
  v14[1].Next = a11;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v25.Data4 = 0LL;
    *(_QWORD *)&v25.Data1 = a11;
    v20 = a2;
    McTemplateK0ppppqqqqpp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP,
      &v25,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a11,
      0LL);
  }
  else
  {
    v20 = a2;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, int, int, __int64 (__fastcall *)(_SLIST_ENTRY *), PSLIST_ENTRY, __int64))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          v20,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiCreateCompletion,
          v14,
          a12);
  if ( v21 != 259 )
    ndkpiCreateCompletionCore(v14);
  return v21;
}
