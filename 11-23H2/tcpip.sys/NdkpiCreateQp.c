/*
 * XREFs of NdkpiCreateQp
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppppqqqqpp_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplpRetrieveListIndex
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
        unsigned __int64 a10,
        unsigned __int64 a11,
        __int64 *a12)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  unsigned int v18; // edi
  GUID v23; // [rsp+88h] [rbp-60h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v14 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v15 = v14;
  if ( !v14 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v14 = 2;
  v14[1] = a10;
  v14[2] = a11;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)&v23.Data1 = a11;
    v16 = a2;
    *(_QWORD *)v23.Data4 = 0LL;
    McTemplateK0ppppqqqqpp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP,
      &v23,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a11,
      0LL);
  }
  else
  {
    v16 = a2;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, int, int, void (__fastcall *)(unsigned __int64 *, __int64, __int64), unsigned __int64 *, __int64 *))(*(_QWORD *)(a1 + 16) + 40LL))(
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
  {
    ndkpiCreateCompletionCore(v15, v17, *a12, 1);
  }
  return v18;
}
