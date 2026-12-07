/*
 * XREFs of NdkpiInitializeFastRegisterMr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiInitializeFastRegisterMr(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  int v8; // r14d
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v10; // rax
  __int64 v11; // r8
  unsigned __int64 *v12; // rbx
  unsigned int v14; // eax
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-48h] BYREF

  v8 = a3;
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v10 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v12 = v10;
  if ( !v10 )
  {
    return 3221225626LL;
  }
  *v10 = a4;
  v10[1] = a5;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_INITIALIZE_FAST_REGISTER_MR,
      &v16,
      a1,
      a2,
      v8,
      a5);
  }
  LOBYTE(v11) = v8;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void (__fastcall *)(unsigned __int64 *, unsigned int), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          v11,
          NdkpiRequestCompletion,
          v12);
  v15 = v14;
  if ( v14 != 259 )
  {
    ndkpiRequestCompletionCore(v12, v14, 1);
  }
  return v15;
}
