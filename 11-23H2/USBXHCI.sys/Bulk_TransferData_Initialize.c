/*
 * XREFs of Bulk_TransferData_Initialize
 * Callers:
 *     Bulk_RetrieveNextStage
 *     Bulk_WdfEvtIoCanceledOnQueue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0uqqq_EtwWriteTransfer
 *     memset
 */

int __fastcall Bulk_TransferData_Initialize(__int64 a1, _QWORD *a2, __int64 a3)
{
  int result; // eax
  int *v7; // rbx
  __int64 v8; // rbp
  bool v9; // cl
  _IRP *v10; // rax
  _OWORD v11[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v12; // [rsp+60h] [rbp-38h]

  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  LOWORD(v11[0]) = 40;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
             WdfDriverGlobals,
             a3,
             v11);
  if ( !*((_BYTE *)a2 + 16) )
  {
    v8 = *((_QWORD *)&v11[0] + 1);
    v9 = *(_WORD *)(*((_QWORD *)&v11[0] + 1) + 2LL) != 8
      && *(_WORD *)(*((_QWORD *)&v11[0] + 1) + 2LL) != 9
      && *(_WORD *)(*((_QWORD *)&v11[0] + 1) + 2LL) != 10
      && *(_WORD *)(*((_QWORD *)&v11[0] + 1) + 2LL) != 50
      && *(_WORD *)(*((_QWORD *)&v11[0] + 1) + 2LL) != 55
      && *(_WORD *)(*((_QWORD *)&v11[0] + 1) + 2LL) != 56
      && (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&v11[0] + 1) + 2LL) - 57 <= 1;
    v7 = (int *)(*((_QWORD *)&v11[0] + 1) + 52LL);
    if ( !v9 )
    {
      v7 = (int *)(*((_QWORD *)&v11[0] + 1) + 36LL);
    }
    memset(a2, 0, 0x160uLL);
    a2[1] = a2;
    *a2 = a2;
    *((_BYTE *)a2 + 16) = 1;
    a2[3] = a3;
    a2[6] = v8;
    a2[7] = a1;
    a2[8] = 0LL;
    a2[9] = 259LL;
    a2[10] = 0LL;
    a2[11] = 0LL;
    a2[12] = 0LL;
    result = *v7;
    *((_DWORD *)a2 + 26) = *v7;
    *((_DWORD *)a2 + 32) = 464;
    *((_WORD *)a2 + 66) = 0;
    *((_BYTE *)a2 + 134) = 0;
    *(_QWORD *)((char *)a2 + 108) = 0LL;
    *(_QWORD *)((char *)a2 + 116) = 0LL;
    *v7 = 0;
    if ( (unk_1C0066971 & 2) != 0 )
    {
      v10 = (_IRP *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2280))(
                      WdfDriverGlobals,
                      a3);
      result = IoGetActivityIdIrp(v10, (LPGUID)a2 + 2);
      if ( result < 0 )
      {
        result = EtwActivityIdControl(3u, (LPGUID)a2 + 2);
      }
      if ( (unk_1C0066971 & 2) != 0 )
      {
        return McTemplateK0uqqq_EtwWriteTransfer(
                 *(_QWORD *)(a1 + 56),
                 *(_QWORD *)(a1 + 48),
                 (const GUID *)a2 + 2,
                 *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL),
                 *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
                 *(_DWORD *)(a1 + 64),
                 *((_DWORD *)a2 + 26));
      }
    }
  }
  return result;
}
