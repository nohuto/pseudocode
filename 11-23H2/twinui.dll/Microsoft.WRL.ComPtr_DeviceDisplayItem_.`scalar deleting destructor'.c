/*
 * XREFs of ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z
 * Callers:
 *     ??1ProjectCharmSession@@UEAA@XZ
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 * Callees:
 *     ?Release@DeviceDisplayItem@@QEAAKXZ
 */

DeviceDisplayItem **__fastcall Microsoft::WRL::ComPtr<DeviceDisplayItem>::`scalar deleting destructor'(
        DeviceDisplayItem **a1)
{
  DeviceDisplayItem *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    DeviceDisplayItem::Release(v2);
  }
  return a1;
}
