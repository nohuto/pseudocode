/*
 * XREFs of NdisFGetOptionalSwitchHandlers
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NDIS_STATUS NdisFGetOptionalSwitchHandlers(
        NDIS_HANDLE NdisFilterHandle,
        PNDIS_SWITCH_CONTEXT NdisSwitchContext,
        PNDIS_SWITCH_OPTIONAL_HANDLERS NdisSwitchHandlers)
{
  NDIS_STATUS result; // eax
  UCHAR Revision; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // cf

  result = -1073741637;
  if ( NdisSwitchHandlers->Header.Type != 0xB8 )
  {
    return -1073741811;
  }
  Revision = NdisSwitchHandlers->Header.Revision;
  if ( Revision == 2 && NdisSwitchHandlers->Header.Size < 0xF0u )
  {
    return -1073741811;
  }
  if ( Revision == 1 && NdisSwitchHandlers->Header.Size < 0x70u )
  {
    return -1073741811;
  }
  v6 = *((_QWORD *)NdisFilterHandle + 4);
  v7 = *(_QWORD *)(v6 + 3760);
  if ( *(_QWORD *)(v7 + 904) )
  {
    *NdisSwitchContext = *(NDIS_SWITCH_CONTEXT *)(v6 + 24);
    v8 = NdisSwitchHandlers->Header.Revision < 2u;
    NdisSwitchHandlers->AllocateNetBufferListForwardingContext = *(NDIS_SWITCH_ALLOCATE_NET_BUFFER_LIST_FORWARDING_CONTEXT_HANDLER *)(v7 + 904);
    NdisSwitchHandlers->FreeNetBufferListForwardingContext = *(NDIS_SWITCH_FREE_NET_BUFFER_LIST_FORWARDING_CONTEXT_HANDLER *)(v7 + 912);
    NdisSwitchHandlers->SetNetBufferListSource = *(NDIS_SWITCH_SET_NET_BUFFER_LIST_SOURCE_HANDLER *)(v7 + 928);
    NdisSwitchHandlers->AddNetBufferListDestination = *(NDIS_SWITCH_ADD_NET_BUFFER_LIST_DESTINATION_HANDLER *)(v7 + 920);
    NdisSwitchHandlers->GrowNetBufferListDestinations = *(NDIS_SWITCH_GROW_NET_BUFFER_LIST_DESTINATIONS_HANDLER *)(v7 + 936);
    NdisSwitchHandlers->GetNetBufferListDestinations = *(NDIS_SWITCH_GET_NET_BUFFER_LIST_DESTINATIONS_HANDLER *)(v7 + 944);
    NdisSwitchHandlers->UpdateNetBufferListDestinations = *(NDIS_SWITCH_UPDATE_NET_BUFFER_LIST_DESTINATIONS_HANDLER *)(v7 + 952);
    NdisSwitchHandlers->CopyNetBufferListInfo = *(NDIS_SWITCH_COPY_NET_BUFFER_LIST_INFO_HANDLER *)(v7 + 960);
    NdisSwitchHandlers->ReferenceSwitchNic = *(NDIS_SWITCH_REFERENCE_SWITCH_NIC_HANDLER *)(v7 + 968);
    NdisSwitchHandlers->DereferenceSwitchNic = *(NDIS_SWITCH_DEREFERENCE_SWITCH_NIC_HANDLER *)(v7 + 976);
    NdisSwitchHandlers->ReferenceSwitchPort = *(NDIS_SWITCH_REFERENCE_SWITCH_PORT_HANDLER *)(v7 + 984);
    NdisSwitchHandlers->DereferenceSwitchPort = *(NDIS_SWITCH_DEREFERENCE_SWITCH_PORT_HANDLER *)(v7 + 992);
    NdisSwitchHandlers->ReportFilteredNetBufferLists = *(NDIS_SWITCH_REPORT_FILTERED_NET_BUFFER_LISTS_HANDLER *)(v7 + 1000);
    NdisSwitchHandlers->SetNetBufferListSwitchContext = *(NDIS_SWITCH_SET_NET_BUFFER_LIST_SWITCH_CONTEXT_HANDLER *)(v7 + 1008);
    NdisSwitchHandlers->GetNetBufferListSwitchContext = *(NDIS_SWITCH_GET_NET_BUFFER_LIST_SWITCH_CONTEXT_HANDLER *)(v7 + 1016);
    if ( !v8 )
    {
      NdisSwitchHandlers->SwitchPDReserved[0] = *(PVOID *)(v7 + 1024);
      NdisSwitchHandlers->SwitchPDReserved[1] = *(PVOID *)(v7 + 1032);
      NdisSwitchHandlers->SwitchPDReserved[2] = *(PVOID *)(v7 + 1040);
      NdisSwitchHandlers->SwitchPDReserved[3] = *(PVOID *)(v7 + 1048);
      NdisSwitchHandlers->SwitchPDReserved[4] = *(PVOID *)(v7 + 1056);
      NdisSwitchHandlers->SwitchPDReserved[5] = *(PVOID *)(v7 + 1064);
      NdisSwitchHandlers->SwitchPDReserved[6] = *(PVOID *)(v7 + 1072);
      NdisSwitchHandlers->SwitchPDReserved[7] = *(PVOID *)(v7 + 1080);
      NdisSwitchHandlers->SwitchPDReserved[8] = *(PVOID *)(v7 + 1088);
      NdisSwitchHandlers->SwitchPDReserved[9] = *(PVOID *)(v7 + 1096);
      NdisSwitchHandlers->SwitchPDReserved[10] = *(PVOID *)(v7 + 1104);
      NdisSwitchHandlers->SwitchPDReserved[11] = *(PVOID *)(v7 + 1112);
      NdisSwitchHandlers->SwitchPDReserved[12] = *(PVOID *)(v7 + 1120);
      NdisSwitchHandlers->SwitchPDReserved[13] = *(PVOID *)(v7 + 1128);
    }
    return 0;
  }
  return result;
}
