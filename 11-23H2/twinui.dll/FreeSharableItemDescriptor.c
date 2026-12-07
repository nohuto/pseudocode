/*
 * XREFs of ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z
 *     ?CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall FreeSharableItemDescriptor(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(a1[2]);
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
}
