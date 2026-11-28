/*
 * XREFs of NdkpiInitializeFastRegisterMr @ 0x1C01BDE40
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqp_EtwWriteTransfer @ 0x1C01BA9BC (McTemplateK0pqqp_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiInitializeFastRegisterMr(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        _SLIST_ENTRY *a4,
        __int64 a5)
{
  int v8; // r15d
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v17; // edi
  GUID v18; // [rsp+40h] [rbp-58h] BYREF

  v8 = a3;
  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v10 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v10 )
  {
    v12 = *(unsigned int *)(ListIndex + 44);
    v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v14 = *(unsigned int *)(ListIndex + 40);
    v15 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v10 = (PSLIST_ENTRY)v13(v15, v12, v14, ListIndex);
    if ( !v10 )
      return 3221225626LL;
  }
  v10->Next = a4;
  *((_QWORD *)&v10->Next + 1) = a5;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_INITIALIZE_FAST_REGISTER_MR,
      &v18,
      a1,
      a2,
      v8,
      a5);
  }
  LOBYTE(v11) = v8;
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall *)(), PSLIST_ENTRY))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          v11,
          NdkpiRequestCompletion,
          v10);
  if ( v17 != 259 )
    ndkpiRequestCompletionCore(v10);
  return v17;
}
