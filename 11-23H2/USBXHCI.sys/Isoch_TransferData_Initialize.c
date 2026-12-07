/*
 * XREFs of Isoch_TransferData_Initialize
 * Callers:
 *     Isoch_RetrieveNextStage
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0uqqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_DDi
 */

__int64 __fastcall Isoch_TransferData_Initialize(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rdi
  ULONG v8; // ebp
  __int64 v9; // rbx
  __int64 v10; // rax
  _MDL *Mdl; // rax
  _IRP *v13; // rax
  _OWORD v14[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v15; // [rsp+60h] [rbp-48h]

  v15 = 0LL;
  memset(v14, 0, sizeof(v14));
  LOWORD(v14[0]) = 40;
  v6 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v14);
  v7 = *((_QWORD *)&v14[0] + 1);
  if ( *(_WORD *)(*((_QWORD *)&v14[0] + 1) + 2LL) == 10 )
  {
LABEL_2:
    v8 = *(_DWORD *)(*((_QWORD *)&v14[0] + 1) + 36LL);
  }
  else
  {
    switch ( *(_WORD *)(*((_QWORD *)&v14[0] + 1) + 2LL) )
    {
      case '9':
      case ':':
        v8 = *(_DWORD *)(*((_QWORD *)&v14[0] + 1) + 52LL);
        break;
      default:
        goto LABEL_2;
    }
  }
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0065090);
  *(_DWORD *)(v9 + 17) = 0;
  *(_WORD *)(v9 + 21) = 0;
  *(_BYTE *)(v9 + 23) = 0;
  *(_OWORD *)(v9 + 32) = 0LL;
  memset((void *)(v9 + 96), 0, 0x2A0uLL);
  *(_QWORD *)(v9 + 8) = v9;
  *(_QWORD *)v9 = v9;
  *(_QWORD *)(v9 + 72) = 0LL;
  *(_DWORD *)(v9 + 80) = v8;
  *(_BYTE *)(v9 + 16) = 1;
  *(_QWORD *)(v9 + 24) = a2;
  *(_QWORD *)(v9 + 48) = v7;
  *(_QWORD *)(v9 + 56) = a1;
  *(_DWORD *)(v9 + 68) = 259;
  *(_DWORD *)(v9 + 64) = 0;
  *(_QWORD *)(v9 + 84) = 0LL;
  *(_DWORD *)(v9 + 92) = 0;
  *(_DWORD *)(v9 + 96) = *(_DWORD *)(v7 + 132);
  *(_QWORD *)(v9 + 100) = 0LL;
  *(_QWORD *)(v9 + 108) = 0LL;
  *(_DWORD *)(v9 + 116) = 0;
  *(_DWORD *)(v9 + 128) = 976;
  *(_WORD *)(v9 + 132) = 0;
  *(_BYTE *)(v9 + 134) = 0;
  if ( *(_WORD *)(v7 + 2) != 10 )
  {
    switch ( *(_WORD *)(v7 + 2) )
    {
      case '9':
      case ':':
        goto LABEL_6;
      default:
        break;
    }
  }
  v10 = *(_QWORD *)(v7 + 48);
  if ( v10 )
  {
    *(_QWORD *)(v9 + 72) = v10;
    goto LABEL_6;
  }
  Mdl = IoAllocateMdl(*(PVOID *)(v7 + 40), v8, 0, 0, 0LL);
  *(_QWORD *)(v9 + 72) = Mdl;
  if ( Mdl )
  {
    MmBuildMdlForNonPagedPool(Mdl);
LABEL_6:
    if ( (unk_1C0066971 & 2) != 0 )
    {
      v13 = (_IRP *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2280))(
                      WdfDriverGlobals,
                      a2);
      if ( IoGetActivityIdIrp(v13, (LPGUID)(v9 + 32)) < 0 )
      {
        EtwActivityIdControl(3u, (LPGUID)(v9 + 32));
      }
      if ( (unk_1C0066971 & 2) != 0 )
      {
        McTemplateK0uqqq_EtwWriteTransfer(
          *(unsigned int *)(*(_QWORD *)(a1 + 56) + 144LL),
          *(_QWORD *)(a1 + 56),
          (const GUID *)(v9 + 32),
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
          *(_DWORD *)(a1 + 64),
          *(_DWORD *)(v9 + 80));
      }
    }
    goto LABEL_7;
  }
  v6 = -1073741670;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDi(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      2u,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
      0xFu,
      (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
      a2);
  }
LABEL_7:
  *a3 = v9;
  return v6;
}
