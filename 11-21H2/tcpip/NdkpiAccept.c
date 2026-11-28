/*
 * XREFs of NdkpiAccept @ 0x1C01BACD0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqppq_EtwWriteTransfer @ 0x1C01BA5AC (McTemplateK0ppqqppq_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiAccept(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        _SLIST_ENTRY *a9,
        __int64 a10)
{
  __int64 v11; // rbp
  unsigned __int64 ListIndex; // rdi
  __int64 v15; // rdx
  PSLIST_ENTRY v16; // rbx
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned int v22; // esi
  unsigned int v23; // edi
  GUID v25; // [rsp+70h] [rbp-68h] BYREF

  v11 = *(_QWORD *)(a1 + 8);
  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v16 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v16 )
  {
    v17 = *(unsigned int *)(ListIndex + 44);
    v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v19 = *(unsigned int *)(ListIndex + 40);
    v20 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v16 = (PSLIST_ENTRY)v18(v20, v17, v19, ListIndex);
    if ( !v16 )
      return 3221225626LL;
  }
  v16->Next = a9;
  *((_QWORD *)&v16->Next + 1) = a10;
  *(_QWORD *)(v11 + 24) = a7;
  *(_QWORD *)(v11 + 32) = a8;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v25.Data4 = 0LL;
    *(_QWORD *)&v25.Data1 = a10;
    v22 = a4;
    McTemplateK0ppqqppq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v15, &v25, a1, a2, a3, a4, a8, a10, a6);
  }
  else
  {
    v22 = a4;
  }
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, int, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), PSLIST_ENTRY))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          a2,
          a3,
          v22,
          a5,
          a6,
          NdkpiDisconnectEventCallback,
          v11,
          NdkpiRequestCompletion,
          v16);
  if ( v23 != 259 )
    ndkpiRequestCompletionCore(v16);
  return v23;
}
