/*
 * XREFs of ?ndisIovCopyNicSwitchInfo@@YAXPEAU_NDIS_NIC_SWITCH_INFO@@PEAU_NDIS_NIC_SWITCH_BLOCK@@@Z
 * Callers:
 *     ?ndisIovGetNicSwitchList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_NDIS_NIC_SWITCH_INFO_ARRAY@@@Z
 *     ?ndisOidPreIovEnumNicSwitches@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     memset
 */

void __fastcall ndisIovCopyNicSwitchInfo(struct _NDIS_NIC_SWITCH_INFO *a1, struct _NDIS_NIC_SWITCH_BLOCK *a2)
{
  NDIS_NIC_SWITCH_FRIENDLYNAME *p_SwitchFriendlyName; // rcx
  _OWORD *v5; // rax
  __int64 v6; // rdx
  __int128 v7; // xmm1
  ULONG v8; // edx

  memset(&a1->Flags, 0, 0x238uLL);
  a1->Header = (NDIS_OBJECT_HEADER)37486976;
  p_SwitchFriendlyName = &a1->SwitchFriendlyName;
  a1->SwitchType = *((_DWORD *)a2 + 27);
  a1->SwitchId = *((_DWORD *)a2 + 9);
  v5 = (_OWORD *)((char *)a2 + 116);
  v6 = 4LL;
  do
  {
    *(_OWORD *)&p_SwitchFriendlyName->Length = *v5;
    *(_OWORD *)&p_SwitchFriendlyName->String[7] = v5[1];
    *(_OWORD *)&p_SwitchFriendlyName->String[15] = v5[2];
    *(_OWORD *)&p_SwitchFriendlyName->String[23] = v5[3];
    *(_OWORD *)&p_SwitchFriendlyName->String[31] = v5[4];
    *(_OWORD *)&p_SwitchFriendlyName->String[39] = v5[5];
    *(_OWORD *)&p_SwitchFriendlyName->String[47] = v5[6];
    p_SwitchFriendlyName = (NDIS_NIC_SWITCH_FRIENDLYNAME *)((char *)p_SwitchFriendlyName + 128);
    v7 = v5[7];
    v5 += 8;
    *(_OWORD *)&p_SwitchFriendlyName[-1].String[249] = v7;
    --v6;
  }
  while ( v6 );
  *(_DWORD *)&p_SwitchFriendlyName->Length = *(_DWORD *)v5;
  a1->NumVFs = *((_DWORD *)a2 + 158);
  a1->NumAllocatedVFs = *((_DWORD *)a2 + 18);
  a1->NumVPorts = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 3568LL) + 40LL);
  a1->NumActiveVPorts = *((_DWORD *)a2 + 12);
  v8 = *((_DWORD *)a2 + 162);
  a1->NumQueuePairsForDefaultVPort = v8;
  a1->NumQueuePairsForNonDefaultVPorts = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 3568LL) + 52LL) - v8;
  a1->NumActiveDefaultVPortMacAddresses = *((_DWORD *)a2 + 163);
  a1->NumActiveNonDefaultVPortMacAddresses = *((_DWORD *)a2 + 164);
  a1->NumActiveDefaultVPortVlanIds = *((_DWORD *)a2 + 165);
  a1->NumActiveNonDefaultVPortVlanIds = *((_DWORD *)a2 + 166);
}
