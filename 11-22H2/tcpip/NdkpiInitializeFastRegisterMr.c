/*
 * XREFs of NdkpiInitializeFastRegisterMr @ 0x1C01C7090
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     ndkpiRequestCompletionCore @ 0x1C00BEB38 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqp_EtwWriteTransfer @ 0x1C01C53CC (McTemplateK0pqqp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiInitializeFastRegisterMr(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5)
{
  int v8; // r14d
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v10; // rax
  __int64 v11; // r8
  _QWORD *v12; // rbx
  unsigned int v14; // eax
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-48h] BYREF

  v8 = a3;
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v10 = ExAllocateFromLookasideListEx(ListIndex);
  v12 = v10;
  if ( !v10 )
    return 3221225626LL;
  *v10 = a4;
  v10[1] = a5;
  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_INITIALIZE_FAST_REGISTER_MR,
      &v16,
      a1,
      a2,
      v8,
      a5);
  }
  LOBYTE(v11) = v8;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall *)(void *), _QWORD *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          v11,
          NdkpiRequestCompletion,
          v12);
  v15 = v14;
  if ( v14 != 259 )
    ndkpiRequestCompletionCore(v12, v14, 1u);
  return v15;
}
