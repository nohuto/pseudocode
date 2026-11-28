/*
 * XREFs of NdkpiCreateListener @ 0x1C01BC3E0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppp_EtwWriteTransfer @ 0x1C01B9E28 (McTemplateK0ppp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1C01BF14C (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateListener(
        __int64 a1,
        __int64 a2,
        _SLIST_ENTRY *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        __int64 a6)
{
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v11; // rbx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v17; // edi
  GUID v18; // [rsp+40h] [rbp-58h] BYREF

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
  LODWORD(v11->Next) = 9;
  *((_QWORD *)&v11->Next + 1) = a4;
  v11[1].Next = a5;
  *((_QWORD *)&v11[1].Next + 1) = a2;
  v11[2].Next = a3;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a5;
    McTemplateK0ppp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_LISTENER, &v18, a1, a3, a5);
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), PSLIST_ENTRY, __int64 (__fastcall *)(_SLIST_ENTRY *), PSLIST_ENTRY, __int64))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          NdkpiConnectEventCallback,
          v11,
          NdkpiCreateCompletion,
          v11,
          a6);
  if ( v17 != 259 )
    ndkpiCreateCompletionCore(v11);
  return v17;
}
