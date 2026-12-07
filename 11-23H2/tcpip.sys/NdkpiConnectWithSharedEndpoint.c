/*
 * XREFs of NdkpiConnectWithSharedEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplpRetrieveListIndex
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
        unsigned __int64 a10,
        unsigned __int64 a11)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v14; // rdi
  __int64 v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // ebx
  GUID v21; // [rsp+88h] [rbp-60h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v14 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  if ( !v14 )
  {
    return 3221225626LL;
  }
  *v14 = a10;
  v14[1] = a11;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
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
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, __int64, int, void (__fastcall *)(unsigned __int64 *, unsigned int), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 24LL))(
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
  {
    ndkpiRequestCompletionCore(v14, v17, 1);
  }
  return v18;
}
