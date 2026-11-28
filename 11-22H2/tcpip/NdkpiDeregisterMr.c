/*
 * XREFs of NdkpiDeregisterMr @ 0x1C01C69D0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     ndkpiRequestCompletionCore @ 0x1C00BEB38 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1C01C47C8 (McTemplateK0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiDeregisterMr(__int64 a1, __int64 a2, __int64 a3)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  unsigned int v10; // eax
  unsigned int v11; // edi
  GUID v12; // [rsp+30h] [rbp-38h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v7 = ExAllocateFromLookasideListEx(ListIndex);
  v8 = v7;
  if ( !v7 )
    return 3221225626LL;
  *v7 = a2;
  v7[1] = a3;
  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a3;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DEREGISTER_MR, &v12, a1, a3);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(void *), _QWORD *))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          NdkpiRequestCompletion,
          v8);
  v11 = v10;
  if ( v10 != 259 )
    ndkpiRequestCompletionCore(v8, v10, 1u);
  return v11;
}
