/*
 * XREFs of NdkpiCreateQp @ 0x1C00BE4A0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     ndkpiCreateCompletionCore @ 0x1C00BDA68 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqqqqpp_EtwWriteTransfer @ 0x1C01C4968 (McTemplateK0ppppqqqqpp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCreateQp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 *a12)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rdi
  int v17; // eax
  unsigned int v18; // edi
  _QWORD v23[2]; // [rsp+88h] [rbp-60h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v14 = ExAllocateFromLookasideListEx(ListIndex);
  v15 = v14;
  if ( !v14 )
    return 3221225626LL;
  *(_DWORD *)v14 = 2;
  v14[1] = a10;
  v14[2] = a11;
  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    v23[0] = a11;
    v16 = a2;
    v23[1] = 0LL;
    McTemplateK0ppppqqqqpp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CREATE_QP,
      (unsigned int)v23,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a11,
      0);
  }
  else
  {
    v16 = a2;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, int, int, __int64 (__fastcall *)(void *), _QWORD *, __int64 *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          v16,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiCreateCompletion,
          v15,
          a12);
  v18 = v17;
  if ( v17 != 259 )
    ndkpiCreateCompletionCore(v15, v17, *a12, 1);
  return v18;
}
