/*
 * XREFs of NdisOpenConfigurationEx
 * Callers:
 *     ?DisableMagicPacketKeyword@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisIovCreateDefaultNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMFindNumaNode@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisOidPostIovNicSwitchParameters@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadDataLinkLayerKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadMiniportDefaultPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadModernStandyWoLMagicPacketKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadNicAutoPowerSaverTimeoutKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadOffloadRegistry@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadRssKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadSSTimeoutKeywords@@_Y2PAGE@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateHDSplitKeyword@@YAHPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisUpdateOffloadKeywords@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD_PARAMETERS@@@Z
 *     ?ndisWmiSetPMAdminConfig@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WMI_PM_ADMIN_CONFIG@@@Z
 *     ndisIfGetFilterIfInfoFromRegistry
 *     ndisIfSetFilterIfInfoInRegistry
 * Callees:
 *     ?ndisGetOrCreateFilterInstanceKey@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@EPEAEPEAU1@@Z
 *     ndisAllocateConfigurationString
 *     NdisOpenConfiguration
 *     NdisOpenProtocolConfiguration
 *     ndisWdfOpenConfiguration
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisOpenConfigurationEx(
        PNDIS_CONFIGURATION_OBJECT ConfigObject,
        PNDIS_HANDLE ConfigurationHandle)
{
  unsigned __int8 *NdisHandle; // rdi
  char v3; // r15
  int v6; // eax
  int v7; // ebx
  bool v8; // zf
  UNICODE_STRING *p_Destination; // r8
  int v11; // eax
  void *v12; // r8
  const UNICODE_STRING *v13; // rcx
  const UNICODE_STRING *v14; // r8
  const UNICODE_STRING *v15; // rdx
  __int64 v16; // rdx
  UNICODE_STRING Destination; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING GuidString; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int8 v19; // [rsp+A0h] [rbp+40h] BYREF
  int Status; // [rsp+B0h] [rbp+50h] BYREF

  NdisHandle = (unsigned __int8 *)ConfigObject->NdisHandle;
  Status = 0;
  v3 = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v19 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x13u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigObject);
  }
  if ( ConfigObject->Header.Type != 0xA9 || ConfigObject->Header.Size < 0x14u || !ConfigObject->Header.Revision )
  {
    return -1073741811;
  }
  switch ( *NdisHandle )
  {
    case 2u:
      if ( NdisHandle[24] < 6u )
      {
        v7 = -1073741637;
        goto LABEL_18;
      }
      p_Destination = (UNICODE_STRING *)(NdisHandle + 488);
      goto LABEL_16;
    case 3u:
      v13 = (const UNICODE_STRING *)(NdisHandle + 72);
      goto LABEL_34;
    case 4u:
      v13 = (const UNICODE_STRING *)(NdisHandle + 144);
LABEL_34:
      v14 = 0LL;
      v15 = 0LL;
      goto LABEL_35;
    case 5u:
      if ( (ConfigObject->Flags & 1) != 0 )
      {
        v16 = *((_QWORD *)NdisHandle + 2);
        if ( (*(_DWORD *)(*(_QWORD *)(v16 + 336) + 40LL) & 2) != 0 )
        {
          v6 = ndisGetOrCreateFilterInstanceKey(
                 (const struct _UNICODE_STRING *)(v16 + 144),
                 (struct _NDIS_FILTER_BLOCK *)NdisHandle,
                 *((struct _NDIS_MINIPORT_BLOCK **)NdisHandle + 4),
                 0,
                 &v19,
                 &Destination);
          goto LABEL_13;
        }
      }
      else if ( !RtlStringFromGUID(
                   (const GUID *const)(*(_QWORD *)(*((_QWORD *)NdisHandle + 4) + 16LL) + 4008LL),
                   &GuidString) )
      {
        v3 = 1;
        v6 = ndisAllocateConfigurationString(
               (const UNICODE_STRING *)(*((_QWORD *)NdisHandle + 2) + 144LL),
               &GuidString,
               &ndisFilterAdapterStr,
               &Destination);
LABEL_13:
        v7 = v6;
        Status = v6;
        v8 = v6 == 0;
        goto LABEL_14;
      }
LABEL_45:
      v7 = -1073741823;
      goto LABEL_18;
    case 0xAu:
      v12 = NdisHandle;
LABEL_32:
      NdisOpenConfiguration(&Status, ConfigurationHandle, v12);
      goto LABEL_17;
    case 0x11u:
      v11 = *((_DWORD *)NdisHandle + 30);
      if ( (v11 & 0x80u) != 0 && (v11 & 0x100) == 0 )
      {
        v7 = ndisWdfOpenConfiguration((__int64)NdisHandle, ConfigurationHandle);
        goto LABEL_18;
      }
      v12 = (void *)*((_QWORD *)NdisHandle + 500);
      goto LABEL_32;
  }
  if ( *NdisHandle != 18 )
  {
    if ( *NdisHandle == 134 )
    {
      p_Destination = (UNICODE_STRING *)*((_QWORD *)NdisHandle + 1);
      goto LABEL_16;
    }
    goto LABEL_45;
  }
  v14 = (const UNICODE_STRING *)&ndisAdapterStr;
  v15 = (const UNICODE_STRING *)(*((_QWORD *)NdisHandle + 2) + 3792LL);
  v13 = (const UNICODE_STRING *)(*((_QWORD *)NdisHandle + 3) + 72LL);
LABEL_35:
  v7 = ndisAllocateConfigurationString(v13, v15, v14, &Destination);
  Status = v7;
  v8 = v7 == 0;
LABEL_14:
  if ( v8 )
  {
    p_Destination = &Destination;
LABEL_16:
    NdisOpenProtocolConfiguration(&Status, ConfigurationHandle, p_Destination);
LABEL_17:
    v7 = Status;
  }
LABEL_18:
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( !v7 && *ConfigurationHandle )
  {
    *((_QWORD *)*ConfigurationHandle + 1) = NdisHandle;
  }
  if ( v3 )
  {
    RtlFreeUnicodeString(&GuidString);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x14u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigObject,
      v7);
  }
  return v7;
}
