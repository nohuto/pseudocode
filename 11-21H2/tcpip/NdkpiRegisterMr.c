/*
 * XREFs of NdkpiRegisterMr @ 0x1C01BE6A0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppxqp_EtwWriteTransfer @ 0x1C01BA71C (McTemplateK0ppxqp_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiRegisterMr(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _SLIST_ENTRY *a5, __int64 a6)
{
  unsigned __int64 ListIndex; // rdi
  __int64 v11; // rdx
  PSLIST_ENTRY v12; // rbx
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int v18; // edi
  GUID v19; // [rsp+40h] [rbp-58h] BYREF

  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v12 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v12 )
  {
    v13 = *(unsigned int *)(ListIndex + 44);
    v14 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v15 = *(unsigned int *)(ListIndex + 40);
    v16 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v12 = (PSLIST_ENTRY)v14(v16, v13, v15, ListIndex);
    if ( !v12 )
      return 3221225626LL;
  }
  v12->Next = a5;
  *((_QWORD *)&v12->Next + 1) = a6;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v19.Data4 = 0LL;
    *(_QWORD *)&v19.Data1 = a6;
    McTemplateK0ppxqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v11, &v19, a1, a2, a3, a4, a6);
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64 (__fastcall *)(), PSLIST_ENTRY))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          a4,
          NdkpiRequestCompletion,
          v12);
  if ( v18 != 259 )
    ndkpiRequestCompletionCore(v12);
  return v18;
}
