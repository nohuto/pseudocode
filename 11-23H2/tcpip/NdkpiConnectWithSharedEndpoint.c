/*
 * XREFs of NdkpiConnectWithSharedEndpoint @ 0x1C01C6D90
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     ndkpiRequestCompletionCore @ 0x1C00BF468 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer @ 0x1C01C5D5C (McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiConnectWithSharedEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v14; // rdi
  __int64 v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // ebx
  GUID v21; // [rsp+88h] [rbp-60h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v14 = ExAllocateFromLookasideListEx(ListIndex);
  if ( !v14 )
    return 3221225626LL;
  *v14 = a10;
  v14[1] = a11;
  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)&v21.Data1 = a11;
    v16 = a4;
    *(_QWORD *)v21.Data4 = 0LL;
    McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT_SHARED_ENDPOINT,
      &v21,
      a1,
      a2,
      0,
      0LL,
      a5,
      a4,
      a6,
      a7,
      a11,
      a3,
      a9);
  }
  else
  {
    v16 = a4;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(void *), _QWORD *))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          a2,
          a3,
          v16,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiRequestCompletion,
          v14);
  v18 = v17;
  if ( v17 != 259 )
    ndkpiRequestCompletionCore(v14, v17, 1u);
  return v18;
}
