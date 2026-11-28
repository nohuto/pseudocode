/*
 * XREFs of NdkpiResizeCq @ 0x1C01C8630
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     ndkpiRequestCompletionCore @ 0x1C00BF468 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C0145B9C (McTemplateK0pqp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiResizeCq(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v9; // rdi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  GUID v13; // [rsp+30h] [rbp-48h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v9 = ExAllocateFromLookasideListEx(ListIndex);
  if ( !v9 )
    return 3221225626LL;
  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v13.Data4 = 0LL;
    *(_QWORD *)&v13.Data1 = a4;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_RESIZE_CQ, &v13, a1, a2, a4);
  }
  *v9 = a3;
  v9[1] = a4;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(void *), _QWORD *))(*(_QWORD *)(a1 + 16)
                                                                                             + 16LL))(
          a1,
          a2,
          NdkpiRequestCompletion,
          v9);
  v12 = v11;
  if ( v11 != 259 )
    ndkpiRequestCompletionCore(v9, v11, 1u);
  return v12;
}
