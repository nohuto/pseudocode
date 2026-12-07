/*
 * XREFs of NdkpiAccept
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppqqppq_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiAccept(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        unsigned __int64 a10)
{
  __int64 v11; // rsi
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v15; // rax
  __int64 v16; // rdx
  unsigned __int64 *v17; // rdi
  unsigned int v18; // ebx
  unsigned int v19; // eax
  unsigned int v20; // ebx
  GUID v23; // [rsp+70h] [rbp-68h] BYREF

  v11 = *(_QWORD *)(a1 + 8);
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v15 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v17 = v15;
  if ( !v15 )
  {
    return 3221225626LL;
  }
  *v15 = a9;
  v15[1] = a10;
  *(_QWORD *)(v11 + 24) = a7;
  *(_QWORD *)(v11 + 32) = a8;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v23.Data4 = 0LL;
    *(_QWORD *)&v23.Data1 = a10;
    v18 = a4;
    McTemplateK0ppqqppq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v16, &v23, a1, a2, a3, a4, a8, a10, a6);
  }
  else
  {
    v18 = a4;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, int, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), unsigned __int64 *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          a2,
          a3,
          v18,
          a5,
          a6,
          NdkpiDisconnectEventCallback,
          v11,
          NdkpiRequestCompletion,
          v17);
  v20 = v19;
  if ( v19 != 259 )
  {
    ndkpiRequestCompletionCore(v17, v19, 1);
  }
  return v20;
}
