/*
 * XREFs of NdkpiResizeCq
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiResizeCq(__int64 a1, unsigned int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v9; // rdi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  GUID v13; // [rsp+30h] [rbp-48h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v9 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  if ( !v9 )
  {
    return 3221225626LL;
  }
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v13.Data4 = 0LL;
    *(_QWORD *)&v13.Data1 = a4;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_RESIZE_CQ, &v13, a1, a2, a4);
  }
  *v9 = a3;
  v9[1] = a4;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, void (__fastcall *)(unsigned __int64 *, unsigned int), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiRequestCompletion,
          v9);
  v12 = v11;
  if ( v11 != 259 )
  {
    ndkpiRequestCompletionCore(v9, v11, 1);
  }
  return v12;
}
