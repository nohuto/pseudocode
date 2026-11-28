/*
 * XREFs of ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18037CF88
 * Callers:
 *     ??1ProjectCharmSession@@UEAA@XZ @ 0x18037CEC0 (--1ProjectCharmSession@@UEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803858C0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x180436854 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x18037E060 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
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
