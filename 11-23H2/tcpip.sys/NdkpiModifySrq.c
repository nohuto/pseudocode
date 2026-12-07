/*
 * XREFs of NdkpiModifySrq
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiModifySrq(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rbx
  unsigned int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-48h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v10 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v11 = v10;
  if ( !v10 )
  {
    return 3221225626LL;
  }
  *v10 = a4;
  v10[1] = a5;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_MODIFY_SRQ, &v15, a1, a2, a3, a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void (__fastcall *)(unsigned __int64 *, unsigned int), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          NdkpiRequestCompletion,
          v11);
  v14 = v13;
  if ( v13 != 259 )
  {
    ndkpiRequestCompletionCore(v11, v13, 1);
  }
  return v14;
}
