/*
 * XREFs of FltAllocateAndCopyDlAddressForNblHelper @ 0x1C00E0CCC
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C003CB00 (FlpSendPacketsHelper.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FltAllocateAndCopyDlAddressForNblHelper(__int64 a1, unsigned __int8 a2, const void *a3)
{
  __int64 result; // rax
  size_t v4; // rdi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = a2;
  if ( a2 <= 0x20u )
  {
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)FltDlAddressBlockPool,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    v8 = ExAllocateFromLookasideListEx(ListIndex);
    v10 = v8;
    if ( v8 )
    {
      v8[1] = 0LL;
      v8[3] = v8 + 4;
      *((_DWORD *)v8 + 4) = 65537;
      *(_DWORD *)v8 = 2097536;
      memmove(v8 + 4, a3, v4);
      result = *(_QWORD *)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v10;
      v10[1] = result;
    }
    else
    {
      result = (unsigned __int8)byte_1C0221743;
      if ( byte_1C0221743 < 0 )
        return McTemplateK0z_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCPIP_MEMORY_FAILURES,
                 v9,
                 L"DL address allocation helper (FLNG)");
    }
  }
  return result;
}
