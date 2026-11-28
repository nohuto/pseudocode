/*
 * XREFs of NdkpiModifySrq @ 0x1C01BE1B0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqp_EtwWriteTransfer @ 0x1C01BA9BC (McTemplateK0pqqp_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiModifySrq(__int64 a1, unsigned int a2, unsigned int a3, _SLIST_ENTRY *a4, __int64 a5)
{
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v10; // rbx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned int v16; // edi
  GUID v17; // [rsp+40h] [rbp-58h] BYREF

  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v10 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v10 )
  {
    v11 = *(unsigned int *)(ListIndex + 44);
    v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v13 = *(unsigned int *)(ListIndex + 40);
    v14 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v10 = (PSLIST_ENTRY)v12(v14, v11, v13, ListIndex);
    if ( !v10 )
      return 3221225626LL;
  }
  v10->Next = a4;
  *((_QWORD *)&v10->Next + 1) = a5;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v17.Data4 = 0LL;
    *(_QWORD *)&v17.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_MODIFY_SRQ, &v17, a1, a2, a3, a5);
  }
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 (__fastcall *)(), PSLIST_ENTRY))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          NdkpiRequestCompletion,
          v10);
  if ( v16 != 259 )
    ndkpiRequestCompletionCore(v10);
  return v16;
}
