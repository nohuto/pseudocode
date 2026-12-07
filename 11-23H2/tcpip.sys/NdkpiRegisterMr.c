/*
 * XREFs of NdkpiRegisterMr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppxqp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiRegisterMr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v11; // rdx
  unsigned __int64 *v12; // rbx
  unsigned int v14; // eax
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-58h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v12 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  if ( !v12 )
  {
    return 3221225626LL;
  }
  *v12 = a5;
  v12[1] = a6;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a6;
    McTemplateK0ppxqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v11, &v16, a1, a2, a3, a4, a6);
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, void (__fastcall *)(unsigned __int64 *, unsigned int), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          a4,
          NdkpiRequestCompletion,
          v12);
  v15 = v14;
  if ( v14 != 259 )
  {
    ndkpiRequestCompletionCore(v12, v14, 1);
  }
  return v15;
}
