/*
 * XREFs of ?ndisValidate60Protocol@@YAHPEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 * Callers:
 *     NdisRegisterProtocolDriver
 * Callees:
 *     McTemplateK0zq_EtwWriteTransfer
 *     WPP_RECORDER_SF_Z
 *     WPP_RECORDER_SF_ZL
 */

__int64 __fastcall ndisValidate60Protocol(struct _NDIS_PROTOCOL_DRIVER_CHARACTERISTICS *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v4 = -1073676283;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x48u,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      &a1->Name.Length);
  }
  if ( a1->BindAdapterHandlerEx
    && a1->UnbindAdapterHandlerEx
    && a1->OpenAdapterCompleteHandlerEx
    && a1->CloseAdapterCompleteHandlerEx
    && a1->NetPnPEventHandler )
  {
    if ( a1->SendNetBufferListsCompleteHandler )
    {
      if ( a1->ReceiveNetBufferListsHandler )
      {
        if ( a1->OidRequestCompleteHandler )
        {
          v4 = 0;
        }
        else
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Z(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              5u,
              0x4Bu,
              (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
              &a1->Name.Length);
          }
          if ( (byte_1C00F7644 & 0x10) != 0 )
          {
            McTemplateK0zq_EtwWriteTransfer((__int64)a1, &Validate60ProtocolFailed, a3, a1->Name.Buffer, 2);
          }
        }
      }
      else
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Z(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            5u,
            0x4Au,
            (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
            &a1->Name.Length);
        }
        if ( (byte_1C00F7644 & 0x10) != 0 )
        {
          McTemplateK0zq_EtwWriteTransfer((__int64)a1, &Validate60ProtocolFailed, a3, a1->Name.Buffer, 1);
        }
      }
    }
    else
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Z(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0x49u,
          (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
          &a1->Name.Length);
      }
      if ( (byte_1C00F7644 & 0x10) != 0 )
      {
        McTemplateK0zq_EtwWriteTransfer((__int64)a1, &Validate60ProtocolFailed, a3, a1->Name.Buffer, 0);
      }
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ZL(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x4Cu, MessageGuid, &a1->Name.Length);
  }
  return v4;
}
