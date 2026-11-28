/*
 * XREFs of NdkpiCreateCq @ 0x1C00BE500
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     ndkpiCreateCompletionCore @ 0x1C00BE398 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpxhp_EtwWriteTransfer @ 0x1C01C61C4 (McTemplateK0pqpxhp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCreateCq(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  int v13; // edx
  _QWORD *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  __int16 v18; // cx
  __int64 v19; // rax
  _QWORD v20[2]; // [rsp+50h] [rbp-58h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v14 = ExAllocateFromLookasideListEx(ListIndex);
  if ( !v14 )
    return 3221225626LL;
  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    if ( a5 )
    {
      v18 = *((_WORD *)a5 + 4);
      v19 = *a5;
    }
    else
    {
      LOBYTE(v18) = 0;
      LOBYTE(v19) = 0;
    }
    v20[1] = 0LL;
    v20[0] = a7;
    McTemplateK0pqpxhp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v13,
      (unsigned int)v20,
      a1,
      a2,
      a4,
      v19,
      v18,
      a7);
  }
  v14[1] = a6;
  *(_DWORD *)v14 = 3;
  v14[2] = a7;
  v14[3] = a3;
  v14[4] = a4;
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, unsigned int), _QWORD *, __int64 *, __int64 (__fastcall *)(void *), _QWORD *, __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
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
    ndkpiCreateCompletionCore(v14, v15, *a8, 1);
  return v16;
}
