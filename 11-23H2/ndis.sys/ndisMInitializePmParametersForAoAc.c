/*
 * XREFs of ?ndisMInitializePmParametersForAoAc@@YA?AU_NDIS_PM_PARAMETERS@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisWdmSendOidPmParametersForAoAc@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     McTemplateK0jqqqqqqqqqq_EtwWriteTransfer
 */

struct _NDIS_PM_PARAMETERS *__fastcall ndisMInitializePmParametersForAoAc(
        struct _NDIS_PM_PARAMETERS *__return_ptr retstr,
        struct _NDIS_MINIPORT_BLOCK *a2)
{
  unsigned int MediaSpecificWakeUpEvents; // eax
  unsigned int v4; // r9d
  __int64 SupportedWakeUpEvents; // rcx
  int v7; // [rsp+48h] [rbp-30h]

  MediaSpecificWakeUpEvents = a2->PMCurrentParameters.MediaSpecificWakeUpEvents;
  v4 = 0;
  *(_OWORD *)&retstr->Header.Type = *(_OWORD *)&a2->PMCurrentParameters.Header.Type;
  retstr->MediaSpecificWakeUpEvents = MediaSpecificWakeUpEvents;
  if ( ndisIdleCondition == NdisIdleConditionL2ConnectedOnly )
  {
    retstr->EnabledWoLPacketPatterns = 0;
  }
  SupportedWakeUpEvents = a2->PMAdvertisedCapabilities.SupportedWakeUpEvents;
  retstr->WakeUpFlags = 0;
  if ( (SupportedWakeUpEvents & 2) != 0 )
  {
    retstr->WakeUpFlags = 2;
    v4 = 2;
  }
  if ( (SupportedWakeUpEvents & 1) != 0 )
  {
    v4 |= 1u;
    retstr->WakeUpFlags = v4;
  }
  if ( (byte_1C00F7643 & 4) != 0 )
  {
    McTemplateK0jqqqqqqqqqq_EtwWriteTransfer(
      SupportedWakeUpEvents,
      (__int64)a2,
      &a2->InterfaceGuid,
      (__int64)&a2->InterfaceGuid,
      a2->PMAdvertisedCapabilities.Flags,
      a2->PMAdvertisedCapabilities.SupportedWoLPacketPatterns,
      a2->PMAdvertisedCapabilities.SupportedProtocolOffloads,
      SupportedWakeUpEvents,
      a2->PMAdvertisedCapabilities.MediaSpecificWakeUpEvents,
      v7,
      retstr->EnabledWoLPacketPatterns,
      retstr->EnabledProtocolOffloads,
      v4,
      retstr->MediaSpecificWakeUpEvents);
  }
  return retstr;
}
