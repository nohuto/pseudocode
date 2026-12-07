/*
 * XREFs of FltAllocateAndCopyDlAddressForNblHelper
 * Callers:
 *     FlpSendPacketsHelper
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     PplpRetrieveListIndex
 */

int __fastcall FltAllocateAndCopyDlAddressForNblHelper(__int64 a1, unsigned __int8 a2, const void *a3)
{
  _UNKNOWN **v3; // rax
  size_t v4; // rdi
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v3 = &retaddr;
  v4 = a2;
  if ( a2 <= 0x20u )
  {
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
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
      v3 = *(_UNKNOWN ***)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v10;
      v10[1] = v3;
    }
    else
    {
      LODWORD(v3) = unk_1C0222703;
      if ( unk_1C0222703 < 0 )
      {
        LODWORD(v3) = McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v9,
                        L"DL address allocation helper (FLNG)");
      }
    }
  }
  return (int)v3;
}
