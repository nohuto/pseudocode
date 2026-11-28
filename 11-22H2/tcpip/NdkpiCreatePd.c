/*
 * XREFs of NdkpiCreatePd @ 0x1C00BE9B0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     ndkpiCreateCompletionCore @ 0x1C00BDA68 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1C01C47C8 (McTemplateK0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCreatePd(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  _QWORD v14[2]; // [rsp+30h] [rbp-48h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v9 = ExAllocateFromLookasideListEx(ListIndex);
  v10 = v9;
  if ( !v9 )
    return 3221225626LL;
  *(_DWORD *)v9 = 6;
  v9[1] = a2;
  v9[2] = a3;
  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    v14[1] = 0LL;
    v14[0] = a3;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_PD, v14, a1, a3);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(void *), _QWORD *, __int64 *))(*(_QWORD *)(a1 + 16)
                                                                                                + 24LL))(
          a1,
          NdkpiCreateCompletion,
          v10,
          a4);
  v12 = v11;
  if ( v11 != 259 )
    ndkpiCreateCompletionCore(v10, v11, *a4, 1);
  return v12;
}
