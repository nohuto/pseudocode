/*
 * XREFs of NdkpiCreateSharedEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqbr1p_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiCreateSharedEndpoint(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 *a6)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rbx
  unsigned int v14; // eax
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-58h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v11 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v12 = v11;
  if ( !v11 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v11 = 7;
  v11[1] = a4;
  v11[2] = a5;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a5;
    McTemplateK0pqbr1p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_SHARED_ENDPOINT,
      &v16,
      a1,
      a3,
      a2,
      a5);
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, void (__fastcall *)(unsigned __int64 *, __int64, __int64), unsigned __int64 *, __int64 *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          a3,
          NdkpiCreateCompletion,
          v12,
          a6);
  v15 = v14;
  if ( v14 != 259 )
  {
    ndkpiCreateCompletionCore(v12, v14, *a6, 1);
  }
  return v15;
}
