/*
 * XREFs of NdkpiAccept @ 0x1C00BE160
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     ndkpiRequestCompletionCore @ 0x1C00BEB38 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqppq_EtwWriteTransfer @ 0x1C01C4FBC (McTemplateK0ppqqppq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiAccept(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // rsi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v15; // rax
  int v16; // edx
  void *v17; // rdi
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  _QWORD v22[2]; // [rsp+70h] [rbp-68h] BYREF

  v11 = *(_QWORD *)(a1 + 8);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v15 = ExAllocateFromLookasideListEx(ListIndex);
  v17 = v15;
  if ( !v15 )
    return 3221225626LL;
  *v15 = a9;
  v15[1] = a10;
  *(_QWORD *)(v11 + 24) = a7;
  *(_QWORD *)(v11 + 32) = a8;
  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    v22[1] = 0LL;
    v22[0] = a10;
    v18 = a4;
    McTemplateK0ppqqppq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v16,
      (unsigned int)v22,
      a1,
      a2,
      a3,
      a4,
      a8,
      a10,
      a6);
  }
  else
  {
    v18 = a4;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, int, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), void *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          a2,
          a3,
          v18,
          a5,
          a6,
          NdkpiDisconnectEventCallback,
          v11,
          NdkpiRequestCompletion,
          v17);
  if ( v19 != 259 )
    ndkpiRequestCompletionCore(v17);
  return v19;
}
