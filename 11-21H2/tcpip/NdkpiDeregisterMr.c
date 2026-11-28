/*
 * XREFs of NdkpiDeregisterMr @ 0x1C01BD050
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1C01B9DB8 (McTemplateK0pp_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiDeregisterMr(__int64 a1, _SLIST_ENTRY *a2, __int64 a3)
{
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v7; // rbx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned int v13; // edi
  GUID v14; // [rsp+30h] [rbp-38h] BYREF

  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v7 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v7 )
  {
    v8 = *(unsigned int *)(ListIndex + 44);
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v10 = *(unsigned int *)(ListIndex + 40);
    v11 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v7 = (PSLIST_ENTRY)v9(v11, v8, v10, ListIndex);
    if ( !v7 )
      return 3221225626LL;
  }
  v7->Next = a2;
  *((_QWORD *)&v7->Next + 1) = a3;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a3;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DEREGISTER_MR, &v14, a1, a3);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), PSLIST_ENTRY))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          NdkpiRequestCompletion,
          v7);
  if ( v13 != 259 )
    ndkpiRequestCompletionCore(v7);
  return v13;
}
