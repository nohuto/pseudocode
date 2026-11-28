/*
 * XREFs of NdkpiModifySrq @ 0x1C01C8270
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     ndkpiRequestCompletionCore @ 0x1C00BF468 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqp_EtwWriteTransfer @ 0x1C01C627C (McTemplateK0pqqp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiModifySrq(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-48h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v10 = ExAllocateFromLookasideListEx(ListIndex);
  v11 = v10;
  if ( !v10 )
    return 3221225626LL;
  *v10 = a4;
  v10[1] = a5;
  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_MODIFY_SRQ, &v15, a1, a2, a3, a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 (__fastcall *)(void *), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          NdkpiRequestCompletion,
          v11);
  v14 = v13;
  if ( v13 != 259 )
    ndkpiRequestCompletionCore(v11, v13, 1u);
  return v14;
}
