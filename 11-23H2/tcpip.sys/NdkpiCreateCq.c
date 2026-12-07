/*
 * XREFs of NdkpiCreateCq
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqpxhp_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiCreateCq(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 *a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        __int64 *a8)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v13; // rdx
  unsigned __int64 *v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // edi
  __int16 v18; // cx
  __int64 v19; // rax
  GUID v20; // [rsp+50h] [rbp-58h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v14 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  if ( !v14 )
  {
    return 3221225626LL;
  }
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    if ( a5 )
    {
      v18 = *((_WORD *)a5 + 4);
      v19 = *a5;
    }
    else
    {
      v18 = 0;
      v19 = 0LL;
    }
    *(_QWORD *)v20.Data4 = 0LL;
    *(_QWORD *)&v20.Data1 = a7;
    McTemplateK0pqpxhp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v13, &v20, a1, a2, a4, v19, v18, a7);
  }
  v14[1] = a6;
  *(_DWORD *)v14 = 3;
  v14[2] = a7;
  v14[3] = a3;
  v14[4] = a4;
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, unsigned int), unsigned __int64 *, __int64 *, void (__fastcall *)(unsigned __int64 *, __int64, __int64), unsigned __int64 *, __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiCqNotificationCallback,
          v14,
          a5,
          NdkpiCreateCompletion,
          v14,
          a8);
  v16 = v15;
  if ( v15 != 259 )
  {
    ndkpiCreateCompletionCore(v14, v15, *a8, 1);
  }
  return v16;
}
