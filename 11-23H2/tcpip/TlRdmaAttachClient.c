/*
 * XREFs of TlRdmaAttachClient @ 0x1C00D1280
 * Callers:
 *     <none>
 * Callees:
 *     NmrIsEqualNpiModuleId @ 0x1C00D1360 (NmrIsEqualNpiModuleId.c)
 */

NDIS_STATUS __fastcall TlRdmaAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v8; // rdi
  _QWORD *Pool2; // rax
  void *v10; // rbx
  NDIS_STATUS result; // eax
  int v12; // esi

  v8 = a2 - 8;
  if ( !NmrIsEqualNpiModuleId(*(PNPI_MODULEID *)(a3 + 16), &NPI_MS_WSK_MODULEID) )
    return -1073741127;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48LL, 1131441222LL);
  v10 = Pool2;
  if ( !Pool2 )
    return -1073741670;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 216), (signed __int64)Pool2, 0LL) )
  {
    v12 = -1073741823;
LABEL_10:
    ExFreePoolWithTag(v10, 0);
    return v12;
  }
  Pool2[1] = 0LL;
  *Pool2 = 0LL;
  Pool2[3] = a1;
  Pool2[5] = v8;
  *(_DWORD *)(*(_QWORD *)(v8 + 216) + 32LL) = 2;
  *a6 = *(_QWORD *)(v8 + 216);
  *a7 = &RdmaTLProviderDispatch;
  result = NdisRegisterProtocolDriver(
             (NDIS_HANDLE)v8,
             (PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS)(v8 + 240),
             (PNDIS_HANDLE)(v8 + 368));
  v12 = result;
  if ( result )
  {
    *(_QWORD *)(v8 + 216) = 0LL;
    goto LABEL_10;
  }
  return result;
}
