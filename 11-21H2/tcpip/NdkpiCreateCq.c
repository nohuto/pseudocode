/*
 * XREFs of NdkpiCreateCq @ 0x1C01BC230
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpxhp_EtwWriteTransfer @ 0x1C01BA904 (McTemplateK0pqpxhp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1C01BF14C (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateCq(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _SLIST_ENTRY *a4,
        __int64 *a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int64 a8)
{
  unsigned __int64 ListIndex; // rdi
  __int64 v12; // rdx
  PSLIST_ENTRY v13; // rbx
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int16 v19; // cx
  __int64 v20; // rax
  unsigned int v21; // edi
  GUID v23; // [rsp+58h] [rbp-50h] BYREF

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
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    if ( a5 )
    {
      v19 = *((_WORD *)a5 + 4);
      v20 = *a5;
    }
    else
    {
      v19 = 0;
      v20 = 0LL;
    }
    *(_QWORD *)v23.Data4 = 0LL;
    *(_QWORD *)&v23.Data1 = a7;
    McTemplateK0pqpxhp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v12, &v23, a1, a2, a4, v20, v19, a7);
  }
  *((_QWORD *)&v13->Next + 1) = a6;
  *((_QWORD *)&v13[1].Next + 1) = a3;
  LODWORD(v13->Next) = 3;
  v13[1].Next = a7;
  v13[2].Next = a4;
  v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, unsigned int), PSLIST_ENTRY, __int64 *, __int64 (__fastcall *)(_SLIST_ENTRY *), PSLIST_ENTRY, __int64))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiCqNotificationCallback,
          v13,
          a5,
          NdkpiCreateCompletion,
          v13,
          a8);
  if ( v21 != 259 )
    ndkpiCreateCompletionCore(v13);
  return v21;
}
