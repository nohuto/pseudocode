/*
 * XREFs of NdkpiBuildLAM
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppxppq_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiBuildLAM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        int *a7,
        __int64 a8)
{
  unsigned int v12; // ebx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v15; // rax
  __int64 v16; // rdx
  unsigned __int64 *v17; // rdi
  int v18; // eax
  unsigned int v19; // eax
  GUID v20; // [rsp+58h] [rbp-60h] BYREF

  if ( (unk_1C0222707 & 0x10) == 0 )
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v15 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v17 = v15;
  if ( v15 )
  {
    *v15 = a4;
    v15[1] = a5;
    if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
    {
      v18 = *a7;
      *(_QWORD *)v20.Data4 = 0LL;
      *(_QWORD *)&v20.Data1 = a5;
      McTemplateK0ppxppq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v16, &v20, a1, a2, a3, a5, a6, v18);
    }
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall *)(), unsigned __int64 *, __int64, int *, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
            a1,
            a2,
            a3,
            NdkpiRequestCompletion,
            v17,
            a6,
            a7,
            a8);
    v12 = v19;
    if ( v19 != 259 )
    {
      ndkpiRequestCompletionCore(v17, v19, 1);
    }
    return v12;
  }
  return 3221225626LL;
}
