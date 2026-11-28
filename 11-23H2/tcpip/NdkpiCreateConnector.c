/*
 * XREFs of NdkpiCreateConnector @ 0x1C01C6F70
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     ndkpiCreateCompletionCore @ 0x1C00BE398 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1C01C5678 (McTemplateK0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCreateConnector(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  int v12; // eax
  unsigned int v13; // edi
  GUID v14; // [rsp+30h] [rbp-48h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v9 = ExAllocateFromLookasideListEx(ListIndex);
  v10 = v9;
  if ( !v9 )
    return 3221225626LL;
  *(_DWORD *)v9 = 8;
  v9[1] = a2;
  v9[2] = a3;
  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a3;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_CONNECTOR, &v14, a1, a3);
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(void *), _QWORD *, __int64 *))(*(_QWORD *)(a1 + 16)
                                                                                                + 40LL))(
          a1,
          NdkpiCreateCompletion,
          v10,
          a4);
  v13 = v12;
  if ( v12 != 259 )
    ndkpiCreateCompletionCore(v10, v12, *a4, 1);
  return v13;
}
