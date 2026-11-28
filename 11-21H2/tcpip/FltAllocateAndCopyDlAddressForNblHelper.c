/*
 * XREFs of FltAllocateAndCopyDlAddressForNblHelper @ 0x1C00D0D0E
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C00316C0 (FlpSendPacketsHelper.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall FltAllocateAndCopyDlAddressForNblHelper(__int64 a1, unsigned __int8 a2, const void *a3)
{
  size_t v3; // rsi
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v7; // rbx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax

  v3 = a2;
  if ( a2 <= 0x20u )
  {
    ListIndex = PplpRetrieveListIndex((__int64)FltDlAddressBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 20);
    v7 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
    if ( v7
      || (v8 = *(unsigned int *)(ListIndex + 44),
          v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48),
          v10 = *(unsigned int *)(ListIndex + 40),
          v11 = *(unsigned int *)(ListIndex + 36),
          ++*(_DWORD *)(ListIndex + 24),
          (v7 = (PSLIST_ENTRY)v9(v11, v8, v10, ListIndex)) != 0LL) )
    {
      *((_QWORD *)&v7->Next + 1) = 0LL;
      *((_QWORD *)&v7[1].Next + 1) = v7 + 2;
      LODWORD(v7[1].Next) = 65537;
      LODWORD(v7->Next) = 2097536;
      memmove(&v7[2], a3, v3);
      v13 = *(_QWORD *)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v7;
      *((_QWORD *)&v7->Next + 1) = v13;
    }
    else if ( byte_1C0219083 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"DL address allocation helper (FLNG)");
    }
  }
}
