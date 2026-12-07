/*
 * XREFs of Control_TransferData_Initialize
 * Callers:
 *     Control_WdfEvtIoCanceledOnQueue
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0uqqq_EtwWriteTransfer
 *     memset
 */

int __fastcall Control_TransferData_Initialize(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int result; // eax
  _IRP *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]

  memset(a4, 0, 0xF8uLL);
  a4[1] = a4;
  *a4 = a4;
  *((_DWORD *)a4 + 16) = 0;
  a4[9] = 0LL;
  a4[10] = 0LL;
  a4[11] = 0LL;
  a4[12] = 0LL;
  *((_BYTE *)a4 + 16) = 1;
  a4[3] = a2;
  a4[6] = a3;
  a4[7] = a1;
  *((_DWORD *)a4 + 26) = *(_DWORD *)(a3 + 36);
  *(_QWORD *)((char *)a4 + 108) = 0LL;
  *((_DWORD *)a4 + 29) = 0;
  a4[15] = 259LL;
  a4[17] = *(_QWORD *)(a1 + 176);
  *((_DWORD *)a4 + 36) = *(_DWORD *)(a1 + 192);
  a4[19] = *(_QWORD *)(a1 + 176);
  result = *(_DWORD *)(a1 + 192);
  *((_DWORD *)a4 + 40) = result;
  *((_DWORD *)a4 + 50) = 0;
  *(_DWORD *)(a3 + 36) = 0;
  if ( *(_BYTE *)(a1 + 288) )
  {
    result = (_DWORD)a4 + 208;
    a4[28] = 0LL;
    *((_DWORD *)a4 + 52) = 1;
    a4[12] = a4 + 26;
    *((_DWORD *)a4 + 58) = 0;
  }
  *(_OWORD *)(a4 + 21) = 0LL;
  *(_OWORD *)(a4 + 23) = 0LL;
  if ( (unk_14006FF71 & 2) != 0 )
  {
    v9 = (_IRP *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2280))(
                   WdfDriverGlobals,
                   a2);
    result = IoGetActivityIdIrp(v9, (LPGUID)a4 + 2);
    if ( result < 0 )
    {
      result = EtwActivityIdControl(3u, (LPGUID)a4 + 2);
    }
    if ( (unk_14006FF71 & 2) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 56);
      LODWORD(v14) = *((_DWORD *)a4 + 26);
      LODWORD(v13) = 0;
      LODWORD(v12) = *(_DWORD *)(v11 + 160);
      return McTemplateK0uqqq_EtwWriteTransfer(
               v11,
               v10,
               (const GUID *)a4 + 2,
               *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
               v12,
               v13,
               v14);
    }
  }
  return result;
}
