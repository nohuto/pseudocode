/*
 * XREFs of TR_FreeSecureTransferSegments
 * Callers:
 *     Endpoint_EndpointStaticStreamsDisableCompletion
 *     Endpoint_EndpointStaticStreamsEnableCompletion
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 *     TR_Disable_Internal
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

char __fastcall TR_FreeSecureTransferSegments(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v12[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-38h]
  __int64 v15; // [rsp+60h] [rbp-28h]
  int v16; // [rsp+68h] [rbp-20h]
  int v17; // [rsp+6Ch] [rbp-1Ch]
  __int64 v18; // [rsp+70h] [rbp-18h]

  v13 = 0LL;
  v1 = a1[36];
  v17 = 0;
  *(_DWORD *)v12 = 0;
  v14 = 0LL;
  v15 = v1;
  v3 = a1[22];
  v16 = 41;
  v4 = *(_QWORD *)(v3 + 24);
  v5 = a1[5];
  v18 = v4;
  v6 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v5 + 112), &v13, 48LL, v12, 4);
  if ( v6 >= 0 )
  {
    LOBYTE(v6) = v12[0];
    if ( *(int *)v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1[5] + 72LL),
          2u,
          0xEu,
          0x1Cu,
          (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v7,
            v8,
            v9,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
            74,
            "TransferRingFreeSegments Failed");
        }
      }
      LOBYTE(v6) = KdRefreshDebuggerNotPresent();
      if ( !(_BYTE)v6 )
      {
        __debugbreak();
      }
    }
  }
  return v6;
}
