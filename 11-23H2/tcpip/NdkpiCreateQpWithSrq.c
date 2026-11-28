/*
 * XREFs of NdkpiCreateQpWithSrq @ 0x1C01C73E0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     ndkpiCreateCompletionCore @ 0x1C00BE398 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqqqqpp_EtwWriteTransfer @ 0x1C01C5818 (McTemplateK0ppppqqqqpp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCreateQpWithSrq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  __int64 v18; // rdi
  int v19; // eax
  unsigned int v20; // edi
  GUID v22; // [rsp+80h] [rbp-68h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v15 = ExAllocateFromLookasideListEx(ListIndex);
  v16 = v15;
  if ( !v15 )
    return 3221225626LL;
  *(_DWORD *)v15 = 2;
  v15[1] = a9;
  v15[2] = a10;
  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)&v22.Data1 = a10;
    v18 = a5;
    *(_QWORD *)v22.Data4 = 0LL;
    McTemplateK0ppppqqqqpp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP_SRQ,
      &v22,
      a1,
      a2,
      a3,
      a5,
      0,
      a6,
      0,
      a7,
      a10,
      a4);
  }
  else
  {
    v18 = a5;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, int, int, __int64 (__fastcall *)(void *), _QWORD *, __int64 *))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          v18,
          a6,
          a7,
          a8,
          NdkpiCreateCompletion,
          v16,
          a11);
  v20 = v19;
  if ( v19 != 259 )
    ndkpiCreateCompletionCore(v16, v19, *a11, 1);
  return v20;
}
