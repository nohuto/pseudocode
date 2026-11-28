/*
 * XREFs of NdkpiCreateSrq @ 0x1C01BCE70
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqpxhp_EtwWriteTransfer @ 0x1C01BABF4 (McTemplateK0pqqqpxhp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1C01BF14C (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateSrq(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5,
        _SLIST_ENTRY *a6,
        __int64 *a7,
        __int64 a8,
        _SLIST_ENTRY *a9,
        __int64 a10)
{
  unsigned __int64 ListIndex; // rdi
  __int64 v13; // rdx
  PSLIST_ENTRY v14; // rbx
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int16 v20; // cx
  __int64 v21; // rax
  unsigned int v22; // edi
  unsigned int v23; // ebp
  unsigned int v24; // edi
  GUID v27; // [rsp+68h] [rbp-60h] BYREF

  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v14 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v14 )
  {
    v15 = *(unsigned int *)(ListIndex + 44);
    v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v17 = *(unsigned int *)(ListIndex + 40);
    v18 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v14 = (PSLIST_ENTRY)v16(v18, v15, v17, ListIndex);
    if ( !v14 )
      return 3221225626LL;
  }
  *((_QWORD *)&v14->Next + 1) = a8;
  *((_QWORD *)&v14[1].Next + 1) = a5;
  LODWORD(v14->Next) = 10;
  v14[1].Next = a9;
  v14[2].Next = a6;
  if ( dword_1C02117B4 && (byte_1C0219087 & 0x10) != 0 )
  {
    if ( a7 )
    {
      v20 = *((_WORD *)a7 + 4);
      v21 = *a7;
    }
    else
    {
      v20 = 0;
      v21 = 0LL;
    }
    v22 = a3;
    *(_QWORD *)v27.Data4 = 0LL;
    *(_QWORD *)&v27.Data1 = a9;
    v23 = a4;
    McTemplateK0pqqqpxhp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v13, &v27, a1, a2, a3, a4, a6, v21, v20, a9);
  }
  else
  {
    v23 = a4;
    v22 = a3;
  }
  v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall *)(), PSLIST_ENTRY, __int64 *, __int64 (__fastcall *)(_SLIST_ENTRY *), PSLIST_ENTRY, __int64))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          v22,
          v23,
          NdkpiSrqNotificationCallback,
          v14,
          a7,
          NdkpiCreateCompletion,
          v14,
          a10);
  if ( v24 != 259 )
    ndkpiCreateCompletionCore(v14);
  return v24;
}
