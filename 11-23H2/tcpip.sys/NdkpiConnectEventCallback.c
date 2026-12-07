/*
 * XREFs of NdkpiConnectEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pp_EtwWriteTransfer
 *     PplpRetrieveListIndex
 */

__int64 __fastcall NdkpiConnectEventCallback(__int64 a1, __int64 a2)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v5; // rax
  __int64 v7; // r9
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)FlpRequestBlockPool,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v5 = ExAllocateFromLookasideListEx(ListIndex);
  if ( !v5 )
  {
    return (**(__int64 (__fastcall ***)(__int64, void (__fastcall *)(unsigned __int64 *), _QWORD))(a2 + 40))(
             a2,
             NdkpiCloseCompletion,
             0LL);
  }
  *(_DWORD *)v5 = 8;
  v5[1] = 0LL;
  v5[2] = 0LL;
  *(_QWORD *)(a2 + 8) = v5;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = NdkpiConnectorDispatch;
  if ( dword_1C021B774 )
  {
    if ( (unk_1C0222707 & 0x10) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)v8.Data4 = 0LL;
      *(_QWORD *)&v8.Data1 = v7;
      McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CONNECT_EVENT_CALLBACK, &v8);
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
