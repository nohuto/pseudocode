/*
 * XREFs of NdkpiConnectEventCallback @ 0x1C00BEA70
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1C01C47C8 (McTemplateK0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiConnectEventCallback(__int64 a1, __int64 a2)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v5; // rax
  __int64 v7; // r9
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v5 = ExAllocateFromLookasideListEx(ListIndex);
  if ( !v5 )
    return (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(void *), _QWORD))(a2 + 40))(
             a2,
             NdkpiCloseCompletion,
             0LL);
  *(_DWORD *)v5 = 8;
  v5[1] = 0LL;
  v5[2] = 0LL;
  *(_QWORD *)(a2 + 8) = v5;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = NdkpiConnectorDispatch;
  if ( dword_1C021A774 )
  {
    if ( (byte_1C0221747 & 0x10) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 32);
      v8[1] = 0LL;
      v8[0] = v7;
      McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CONNECT_EVENT_CALLBACK, v8, v7, a2);
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
