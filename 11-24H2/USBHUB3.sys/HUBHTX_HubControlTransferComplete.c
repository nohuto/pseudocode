/*
 * XREFs of HUBHTX_HubControlTransferComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_VerifierDbgBreak
 *     HUBSM_AddEvent
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBHTX_HubControlTransferComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
  v6 = *(_DWORD *)(a4 + 844);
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
           off_14006C1E8);
    *(_DWORD *)v13 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v9 + 64),
      2u,
      2u,
      0x3Bu,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      *(_DWORD *)v13);
  }
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v6;
      LODWORD(v12) = v5;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(a4 + 2536),
        2u,
        3u,
        0xAu,
        &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
        v12,
        *(_DWORD *)v15);
    }
    if ( (unk_14006FE5A & 2) != 0 )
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
    if ( (*(_DWORD *)(a4 + 2608) & 2) != 0 )
    {
      HUBMISC_VerifierDbgBreak("HubHwVerifierControlTransferFailure", a4 + 1280);
    }
    *(_DWORD *)(a4 + 2612) = 1073872897;
  }
  return HUBSM_AddEvent(a4 + 1280, ((v5 >> 31) & 0xFFFFFFFC) + 2008);
}
