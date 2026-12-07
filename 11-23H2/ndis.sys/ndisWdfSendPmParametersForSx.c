/*
 * XREFs of ?ndisWdfSendPmParametersForSx@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     NdisWdfPnpPowerEventHandler
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0jqqqqqqqqqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisWdfSendPmParametersForSx(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int64 MediaSpecificWakeUpEvents; // rdx
  __int64 v3; // rcx
  unsigned int SupportedWakeUpEvents; // r9d
  int v5; // ecx
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  struct _NDIS_FILTER_BLOCK *v7; // [rsp+28h] [rbp-D8h]
  int v8; // [rsp+48h] [rbp-B8h]
  struct _NDIS_OID_REQUEST v9; // [rsp+80h] [rbp-80h] BYREF
  __int128 v10; // [rsp+180h] [rbp+80h] BYREF
  int v11; // [rsp+190h] [rbp+90h]

  if ( ndisReferenceMiniportByHandle(a1, 1, 0xEu) )
  {
    v10 = *(_OWORD *)&a1->PMCurrentParameters.Header.Type;
    MediaSpecificWakeUpEvents = a1->PMCurrentParameters.MediaSpecificWakeUpEvents;
    HIDWORD(v10) = 0;
    v11 = MediaSpecificWakeUpEvents;
    if ( ndisAoAcCapable || ndisAoAcTest )
    {
      v3 = 0LL;
      DWORD1(v10) = 0;
    }
    else
    {
      v3 = DWORD1(v10);
    }
    SupportedWakeUpEvents = a1->PMAdvertisedCapabilities.SupportedWakeUpEvents;
    if ( (SupportedWakeUpEvents & 2) != 0 )
    {
      v3 = (unsigned int)v3 | 2;
      DWORD1(v10) = v3;
    }
    if ( (byte_1C00F7643 & 4) != 0 )
    {
      McTemplateK0jqqqqqqqqqq_EtwWriteTransfer(
        v3,
        MediaSpecificWakeUpEvents,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->PMAdvertisedCapabilities.Flags,
        a1->PMAdvertisedCapabilities.SupportedWoLPacketPatterns,
        a1->PMAdvertisedCapabilities.SupportedProtocolOffloads,
        SupportedWakeUpEvents,
        a1->PMAdvertisedCapabilities.MediaSpecificWakeUpEvents,
        v8,
        v3,
        SBYTE8(v10),
        0,
        MediaSpecificWakeUpEvents);
    }
    memset(&v9, 0, 0xF8uLL);
    *(_DWORD *)&v9.NdisReserved[16] |= 8u;
    *(_QWORD *)&v9.NdisReserved[32] = &ndisIntReqGeneric;
    EtwActivityIdControl(3u, (LPGUID)&v9.NdisReserved[96]);
    v9.PortNumber = 0;
    v9.DATA.QUERY_INFORMATION.InformationBuffer = &v10;
    v9.Header = (NDIS_OBJECT_HEADER)15466902;
    v9.DATA.QUERY_INFORMATION.Oid = -50265847;
    v9.RequestType = NdisRequestSetInformation;
    v9.DATA.QUERY_INFORMATION.InformationBufferLength = 20;
    v5 = ndisQuerySetMiniportEx(a1, 0LL, &v9, 0, 0LL, 0LL);
    if ( v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v7) = v5;
      WPP_RECORDER_SF_dq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0xBu,
        (LPGUID)&WPP_d81ae1bd0d0e3cce0560c16a859ea6b0_Traceguids,
        v7,
        a1);
    }
    CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
    CxBlockFromMiniport->Chars.EvtCxUpdatePMParameters(a1->MiniportAdapterContext, (_NDIS_PM_PARAMETERS *)&v10);
    ndisDereferenceMiniport(a1, 0xEu);
  }
  else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      0xEu,
      0xAu,
      (LPGUID)&WPP_d81ae1bd0d0e3cce0560c16a859ea6b0_Traceguids,
      a1);
  }
}
