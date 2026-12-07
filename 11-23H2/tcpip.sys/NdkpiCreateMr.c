/*
 * XREFs of NdkpiCreateMr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqp_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiCreateMr(__int64 a1, unsigned __int8 a2, unsigned __int64 a3, unsigned __int64 a4, __int64 *a5)
{
  int v7; // ebp
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v10; // rax
  __int64 v11; // rdx
  unsigned __int64 *v12; // rbx
  unsigned int v14; // eax
  unsigned int v15; // edi
  GUID v16; // [rsp+30h] [rbp-48h] BYREF

  v7 = a2;
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v10 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v12 = v10;
  if ( !v10 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v10 = 4;
  v10[1] = a3;
  v10[2] = a4;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a4;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_MR, &v16, a1, v7, a4);
  }
  LOBYTE(v11) = v7;
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, void (__fastcall *)(unsigned __int64 *, __int64, __int64), unsigned __int64 *, __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          v11,
          NdkpiCreateCompletion,
          v12,
          a5);
  v15 = v14;
  if ( v14 != 259 )
  {
    ndkpiCreateCompletionCore(v12, v14, *a5, 1);
  }
  return v15;
}
