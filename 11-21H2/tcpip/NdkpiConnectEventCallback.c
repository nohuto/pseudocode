/*
 * XREFs of NdkpiConnectEventCallback @ 0x1C01BBC60
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1C01B9DB8 (McTemplateK0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiConnectEventCallback(__int64 a1, __int64 a2)
{
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY v5; // rax
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v11; // r9
  GUID v12; // [rsp+30h] [rbp-28h] BYREF

  ListIndex = PplpRetrieveListIndex((__int64)FlpRequestBlockPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v5 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v5 )
  {
    v6 = *(unsigned int *)(ListIndex + 44);
    v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48);
    v8 = *(unsigned int *)(ListIndex + 40);
    v9 = *(unsigned int *)(ListIndex + 36);
    ++*(_DWORD *)(ListIndex + 24);
    v5 = (PSLIST_ENTRY)v7(v9, v6, v8, ListIndex);
    if ( !v5 )
      return (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(_SLIST_ENTRY *), _QWORD))(a2 + 40))(
               a2,
               NdkpiCloseCompletion,
               0LL);
  }
  *((_QWORD *)&v5->Next + 1) = 0LL;
  v5[1].Next = 0LL;
  LODWORD(v5->Next) = 8;
  *(_QWORD *)(a2 + 8) = v5;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = NdkpiConnectorDispatch;
  if ( dword_1C02117B4 )
  {
    if ( (byte_1C0219087 & 0x10) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)v12.Data4 = 0LL;
      *(_QWORD *)&v12.Data1 = v11;
      McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CONNECT_EVENT_CALLBACK, &v12);
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
