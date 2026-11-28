/*
 * XREFs of NdkpiCreateMr @ 0x1C01BC550
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C012DE38 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1C01BF14C (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateMr(__int64 a1, unsigned __int8 a2, __int64 a3, _SLIST_ENTRY *a4, __int64 a5)
{
  int v7; // r15d
  unsigned __int64 ListIndex; // rdi
  __int64 v10; // rdx
  PSLIST_ENTRY v11; // rbx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v17; // edi
  GUID v18; // [rsp+30h] [rbp-58h] BYREF

  v7 = a2;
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
  LODWORD(v11->Next) = 4;
  *((_QWORD *)&v11->Next + 1) = a3;
  v11[1].Next = a4;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a4;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_MR, &v18, a1, v7, a4);
  }
  LOBYTE(v10) = v7;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(_SLIST_ENTRY *), PSLIST_ENTRY, __int64))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          v10,
          NdkpiCreateCompletion,
          v11,
          a5);
  if ( v17 != 259 )
    ndkpiCreateCompletionCore(v11);
  return v17;
}
