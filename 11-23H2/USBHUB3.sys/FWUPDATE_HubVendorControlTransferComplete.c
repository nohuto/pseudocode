/*
 * XREFs of FWUPDATE_HubVendorControlTransferComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBMISC_VerifierDbgBreak
 *     HUBSM_AddEvent
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall FWUPDATE_HubVendorControlTransferComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  int v6; // esi
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+28h] [rbp-40h]
  char v13[4]; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  char v15[4]; // [rsp+30h] [rbp-38h]
  _DWORD v16[3]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+4Ch] [rbp-1Ch]
  int v18; // [rsp+54h] [rbp-14h]

  v17 = 0LL;
  v18 = 0;
  v16[1] = 0;
  v16[2] = 0;
  v5 = *(_DWORD *)(a3 + 8);
  v6 = *(_DWORD *)(a4 + 828);
  v16[0] = 24;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
         WdfDriverGlobals,
         a1,
         v16);
  if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           WdfDriverGlobals->Driver,
           off_1C006A1E8);
    *(_DWORD *)v13 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v9 + 64),
      2u,
      2u,
      0x3Bu,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      *(_DWORD *)v13);
  }
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v6;
      LODWORD(v12) = v5;
      WPP_RECORDER_SF_DD(
        *(PVOID *)(a4 + 2520),
        2u,
        3u,
        0x30u,
        &WPP_2fd11ae104fa34a9334eddada324a17a_Traceguids,
        v12,
        *(_DWORD *)v15);
    }
    if ( (unk_1C006DE3A & 2) != 0 )
    {
      LODWORD(v14) = v5;
      LODWORD(v12) = v6;
      LODWORD(MessageGuid) = 0;
      McTemplateK0pqqq_EtwWriteTransfer(
        v7,
        &USBHUB3_ETW_EVENT_HUB_CONTROL_TRANSFER_ERROR,
        0LL,
        *(_QWORD *)(a4 + 248),
        MessageGuid,
        v12,
        v14);
    }
    if ( (*(_DWORD *)(a4 + 2592) & 2) != 0 )
    {
      HUBMISC_VerifierDbgBreak("HubHwVerifierControlTransferFailure", a4 + 1264);
    }
  }
  return HUBSM_AddEvent(a4 + 1264, ((v5 >> 31) & 0xFFFFFFFC) + 2008);
}
