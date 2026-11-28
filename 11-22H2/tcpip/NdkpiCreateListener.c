/*
 * XREFs of NdkpiCreateListener @ 0x1C01C61C0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     ndkpiCreateCompletionCore @ 0x1C00BDA68 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppp_EtwWriteTransfer @ 0x1C01C4838 (McTemplateK0ppp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCreateListener(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 *a6)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  int v14; // eax
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-48h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v11 = ExAllocateFromLookasideListEx(ListIndex);
  v12 = v11;
  if ( !v11 )
    return 3221225626LL;
  *(_DWORD *)v11 = 9;
  v11[1] = a4;
  v11[2] = a5;
  v11[3] = a2;
  v11[4] = a3;
  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a5;
    McTemplateK0ppp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_LISTENER, &v16, a1, a3, a5);
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), _QWORD *, __int64 (__fastcall *)(void *), _QWORD *, __int64 *))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          NdkpiConnectEventCallback,
          v12,
          NdkpiCreateCompletion,
          v12,
          a6);
  v15 = v14;
  if ( v14 != 259 )
    ndkpiCreateCompletionCore(v12, v14, *a6, 1);
  return v15;
}
