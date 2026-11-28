/*
 * XREFs of NdkpiCompleteConnect @ 0x1C01C6A70
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     ndkpiRequestCompletionCore @ 0x1C00BF468 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppp_EtwWriteTransfer @ 0x1C01C56E8 (McTemplateK0ppp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCompleteConnect(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  unsigned int v14; // eax
  unsigned int v15; // edi
  GUID v16; // [rsp+30h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v11 = ExAllocateFromLookasideListEx(ListIndex);
  v12 = v11;
  if ( !v11 )
    return 3221225626LL;
  *v11 = a4;
  v11[1] = a5;
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = a3;
  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a5;
    McTemplateK0ppp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_COMPLETE_CONNECT, &v16, a1, a3, a5);
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64), __int64, __int64 (__fastcall *)(void *), _QWORD *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          NdkpiDisconnectEventCallback,
          v5,
          NdkpiRequestCompletion,
          v12);
  v15 = v14;
  if ( v14 != 259 )
    ndkpiRequestCompletionCore(v12, v14, 1u);
  return v15;
}
