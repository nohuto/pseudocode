/*
 * XREFs of ndisNsiSyncMiniportMediaConnectStateNotification
 * Callers:
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callees:
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 */

char __fastcall ndisNsiSyncMiniportMediaConnectStateNotification(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_IF_BLOCK *IfBlock; // rcx
  _DWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  _NET_IF_MEDIA_CONNECT_STATE *p_MediaConnectState; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  IfBlock = a1->IfBlock;
  v3[1] = 0;
  v3[0] = 1;
  v5 = 4;
  v6 = 644;
  p_MediaConnectState = &IfBlock->MediaConnectState;
  return ndisNsiNotifyClientInterfaceChange(IfBlock, 0, (__int64)v3, 1);
}
