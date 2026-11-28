/*
 * XREFs of FlpCreateGroup @ 0x1C008A4AC
 * Callers:
 *     Fl8AddGroup @ 0x1C008A0D0 (Fl8AddGroup.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

PSLIST_ENTRY __fastcall FlpCreateGroup(__int64 a1, const void *a2)
{
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v5; // rbx
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8

  ListIndex = PplpRetrieveListIndex((__int64)FlpGroupBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v5 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( v5
    || (v6 = *(unsigned int *)(ListIndex + 44),
        v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48),
        v8 = *(unsigned int *)(ListIndex + 40),
        v9 = *(unsigned int *)(ListIndex + 36),
        ++*(_DWORD *)(ListIndex + 24),
        (v5 = (PSLIST_ENTRY)v7(v9, v6, v8, ListIndex)) != 0LL) )
  {
    v5->Next = (_SLIST_ENTRY *)a1;
    *((_BYTE *)&v5->Next + 8) = 1;
    LOWORD(v5[2].Next) = 1;
    memmove((char *)&v5[2].Next + 2, a2, *(unsigned __int8 *)(a1 + 994));
    return v5;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"multicast group (FLNG)");
    return 0LL;
  }
}
