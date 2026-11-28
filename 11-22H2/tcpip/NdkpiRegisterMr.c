/*
 * XREFs of NdkpiRegisterMr @ 0x1C01C75D0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     ndkpiRequestCompletionCore @ 0x1C00BEB38 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppxqp_EtwWriteTransfer @ 0x1C01C512C (McTemplateK0ppxqp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiRegisterMr(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  unsigned int v14; // eax
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-58h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v12 = ExAllocateFromLookasideListEx(ListIndex);
  if ( !v12 )
    return 3221225626LL;
  *v12 = a5;
  v12[1] = a6;
  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a6;
    McTemplateK0ppxqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v11, &v16, a1, a2, a3, a4, a6);
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64 (__fastcall *)(void *), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          a4,
          NdkpiRequestCompletion,
          v12);
  v15 = v14;
  if ( v14 != 259 )
    ndkpiRequestCompletionCore(v12, v14, 1u);
  return v15;
}
