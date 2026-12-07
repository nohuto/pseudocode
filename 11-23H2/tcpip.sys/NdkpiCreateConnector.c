/*
 * XREFs of NdkpiCreateConnector
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pp_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiCreateConnector(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 *a4)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rbx
  unsigned int v12; // eax
  unsigned int v13; // edi
  GUID v14; // [rsp+30h] [rbp-48h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v9 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v10 = v9;
  if ( !v9 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v9 = 8;
  v9[1] = a2;
  v9[2] = a3;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a3;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_CONNECTOR, &v14, a1, a3);
  }
  v12 = (*(__int64 (__fastcall **)(__int64, void (__fastcall *)(unsigned __int64 *, __int64, __int64), unsigned __int64 *, __int64 *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          NdkpiCreateCompletion,
          v10,
          a4);
  v13 = v12;
  if ( v12 != 259 )
  {
    ndkpiCreateCompletionCore(v10, v12, *a4, 1);
  }
  return v13;
}
