/*
 * XREFs of NdkpiCompleteConnect
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiCompleteConnect(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // rsi
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rbx
  unsigned int v14; // eax
  unsigned int v15; // edi
  GUID v16; // [rsp+30h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v11 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v12 = v11;
  if ( !v11 )
  {
    return 3221225626LL;
  }
  *v11 = a4;
  v11[1] = a5;
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = a3;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a5;
    McTemplateK0ppp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_COMPLETE_CONNECT, &v16, a1, a3, a5);
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64), __int64, void (__fastcall *)(unsigned __int64 *, unsigned int), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          NdkpiDisconnectEventCallback,
          v5,
          NdkpiRequestCompletion,
          v12);
  v15 = v14;
  if ( v14 != 259 )
  {
    ndkpiRequestCompletionCore(v12, v14, 1);
  }
  return v15;
}
