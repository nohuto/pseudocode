/*
 * XREFs of NdkpiBuildLAM @ 0x1C01BB040
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppxppq_EtwWriteTransfer @ 0x1C01BA664 (McTemplateK0ppxppq_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiBuildLAM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        __int64 a8)
{
  unsigned __int64 ListIndex; // rdi
  __int64 v12; // rdx
  PSLIST_ENTRY v13; // rbx
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  int v19; // eax
  unsigned int v20; // edi
  GUID v21; // [rsp+58h] [rbp-60h] BYREF

  *(_QWORD *)&v21.Data1 = a4;
  if ( (byte_1C0219087 & 0x10) != 0 )
  {
    ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 20);
    v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
    if ( !v13 )
    {
      v14 = *(unsigned int *)(ListIndex + 44);
      v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
      v16 = *(unsigned int *)(ListIndex + 40);
      v17 = *(unsigned int *)(ListIndex + 36);
      ++*(_DWORD *)(ListIndex + 24);
      v13 = (PSLIST_ENTRY)v15(v17, v14, v16, ListIndex);
      if ( !v13 )
        return 3221225626LL;
    }
    v13->Next = *(_SLIST_ENTRY **)&v21.Data1;
    *((_QWORD *)&v13->Next + 1) = a5;
    if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
    {
      v19 = *a7;
      *(_QWORD *)v21.Data4 = 0LL;
      *(_QWORD *)&v21.Data1 = a5;
      McTemplateK0ppxppq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v12, &v21, a1, a2, a3, a5, a6, v19);
    }
    v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall *)(), PSLIST_ENTRY, __int64, int *, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
            a1,
            a2,
            a3,
            NdkpiRequestCompletion,
            v13,
            a6,
            a7,
            a8);
    if ( v20 != 259 )
      ndkpiRequestCompletionCore(v13);
  }
  else
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  }
  return v20;
}
