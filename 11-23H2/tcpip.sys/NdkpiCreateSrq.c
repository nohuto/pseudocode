/*
 * XREFs of NdkpiCreateSrq
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqqpxhp_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiCreateSrq(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        __int64 *a7,
        unsigned __int64 a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int64 *v14; // rax
  __int64 v15; // rdx
  unsigned __int64 *v16; // rbx
  __int16 v18; // cx
  __int64 v19; // rax
  unsigned int v20; // esi
  unsigned int v21; // eax
  unsigned int v22; // edi
  GUID v24; // [rsp+68h] [rbp-60h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v14 = (unsigned __int64 *)ExAllocateFromLookasideListEx(ListIndex);
  v16 = v14;
  if ( !v14 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v14 = 10;
  v14[1] = a8;
  v14[3] = a5;
  v14[2] = a9;
  v14[4] = a6;
  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    if ( a7 )
    {
      v18 = *((_WORD *)a7 + 4);
      v19 = *a7;
    }
    else
    {
      v18 = 0;
      v19 = 0LL;
    }
    *(_QWORD *)v24.Data4 = 0LL;
    *(_QWORD *)&v24.Data1 = a9;
    v20 = a4;
    McTemplateK0pqqqpxhp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v15, &v24, a1, a2, a3, a4, a6, v19, v18, a9);
  }
  else
  {
    v20 = a4;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall *)(), unsigned __int64 *, __int64 *, void (__fastcall *)(unsigned __int64 *, __int64, __int64), unsigned __int64 *, __int64 *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          a3,
          v20,
          NdkpiSrqNotificationCallback,
          v16,
          a7,
          NdkpiCreateCompletion,
          v16,
          a10);
  v22 = v21;
  if ( v21 != 259 )
  {
    ndkpiCreateCompletionCore(v16, v21, *a10, 1);
  }
  return v22;
}
