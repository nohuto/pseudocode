/*
 * XREFs of NdkpiCreateQpWithSrq @ 0x1C01BCB20
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqqqqpp_EtwWriteTransfer @ 0x1C01B9F58 (McTemplateK0ppppqqqqpp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1C01BF14C (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateQpWithSrq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        _SLIST_ENTRY *a10,
        __int64 a11)
{
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v15; // rbx
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v21; // rsi
  unsigned int v22; // edi
  GUID v24; // [rsp+80h] [rbp-68h] BYREF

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
  *((_QWORD *)&v15->Next + 1) = a9;
  LODWORD(v15->Next) = 2;
  v15[1].Next = a10;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v24.Data4 = 0LL;
    *(_QWORD *)&v24.Data1 = a10;
    v21 = a5;
    McTemplateK0ppppqqqqpp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP_SRQ,
      &v24,
      a1,
      a2,
      a3,
      a5,
      0,
      a6,
      0,
      a7,
      a10,
      a4);
  }
  else
  {
    v21 = a5;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, int, int, __int64 (__fastcall *)(_SLIST_ENTRY *), PSLIST_ENTRY, __int64))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          v21,
          a6,
          a7,
          a8,
          NdkpiCreateCompletion,
          v15,
          a11);
  if ( v22 != 259 )
    ndkpiCreateCompletionCore(v15);
  return v22;
}
