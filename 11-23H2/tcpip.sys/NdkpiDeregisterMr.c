/*
 * XREFs of NdkpiDeregisterMr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiDeregisterMr(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rbx
  unsigned int v10; // eax
  unsigned int v11; // edi
  GUID v12; // [rsp+30h] [rbp-38h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v7 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v8 = v7;
  if ( !v7 )
  {
    return 3221225626LL;
  }
  *v7 = a2;
  v7[1] = a3;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a3;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DEREGISTER_MR, &v12, a1, a3);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, void (__fastcall *)(unsigned __int64 *, unsigned int), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          NdkpiRequestCompletion,
          v8);
  v11 = v10;
  if ( v10 != 259 )
  {
    ndkpiRequestCompletionCore(v8, v10, 1);
  }
  return v11;
}
