/*
 * XREFs of NdkpiResizeCq @ 0x1C01BE930
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C012DE38 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiResizeCq(__int64 a1, unsigned int a2, _SLIST_ENTRY *a3, __int64 a4)
{
  unsigned __int64 ListIndex; // rbx
  PSLIST_ENTRY v9; // rdi
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v15; // ebx
  GUID v16; // [rsp+30h] [rbp-48h] BYREF

  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v9 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v9 )
  {
    v10 = *(unsigned int *)(ListIndex + 44);
    v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v12 = *(unsigned int *)(ListIndex + 40);
    v13 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v9 = (PSLIST_ENTRY)v11(v13, v10, v12, ListIndex);
    if ( !v9 )
      return 3221225626LL;
  }
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a4;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_RESIZE_CQ, &v16, a1, a2, a4);
  }
  v9->Next = a3;
  *((_QWORD *)&v9->Next + 1) = a4;
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(_SLIST_ENTRY *), PSLIST_ENTRY))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiRequestCompletion,
          v9);
  if ( v15 != 259 )
    ndkpiRequestCompletionCore(v9);
  return v15;
}
