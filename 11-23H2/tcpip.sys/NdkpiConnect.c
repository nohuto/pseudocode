/*
 * XREFs of NdkpiConnect
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiConnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        unsigned __int64 a11,
        unsigned __int64 a12)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v15; // rdi
  __int64 v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // ebx
  GUID v22; // [rsp+90h] [rbp-68h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v15 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  if ( !v15 )
  {
    return 3221225626LL;
  }
  *v15 = a11;
  v15[1] = a12;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)&v22.Data1 = a12;
    v17 = a3;
    *(_QWORD *)v22.Data4 = 0LL;
    McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT,
      &v22,
      a1,
      a2,
      a4,
      a3,
      a6,
      a5,
      a7,
      a8,
      a12,
      0LL,
      a10);
  }
  else
  {
    v17 = a3;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int, int, __int64, int, void (__fastcall *)(unsigned __int64 *, unsigned int), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          v17,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          NdkpiRequestCompletion,
          v15);
  v19 = v18;
  if ( v18 != 259 )
  {
    ndkpiRequestCompletionCore(v15, v18, 1);
  }
  return v19;
}
