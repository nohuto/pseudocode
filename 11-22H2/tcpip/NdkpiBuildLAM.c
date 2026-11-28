/*
 * XREFs of NdkpiBuildLAM @ 0x1C00B1FD0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     ndkpiRequestCompletionCore @ 0x1C00BEB38 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppxppq_EtwWriteTransfer @ 0x1C01C5074 (McTemplateK0ppxppq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiBuildLAM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        __int64 a8)
{
  unsigned int v12; // ebx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v15; // rax
  int v16; // edx
  void *v17; // rdi
  int v18; // eax
  _QWORD v19[2]; // [rsp+58h] [rbp-60h] BYREF

  if ( (byte_1C0221747 & 0x10) == 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v15 = ExAllocateFromLookasideListEx(ListIndex);
  v17 = v15;
  if ( v15 )
  {
    *v15 = a4;
    v15[1] = a5;
    if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
    {
      v18 = *a7;
      v19[1] = 0LL;
      v19[0] = a5;
      McTemplateK0ppxppq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        (unsigned int)v19,
        a1,
        a2,
        a3,
        a5,
        a6,
        v18);
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall *)(), void *, __int64, int *, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
            a1,
            a2,
            a3,
            NdkpiRequestCompletion,
            v17,
            a6,
            a7,
            a8);
    if ( v12 != 259 )
      ndkpiRequestCompletionCore(v17);
    return v12;
  }
  return 3221225626LL;
}
