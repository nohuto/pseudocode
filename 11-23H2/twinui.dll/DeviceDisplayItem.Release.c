/*
 * XREFs of ?Release@DeviceDisplayItem@@QEAAKXZ
 * Callers:
 *     ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ??_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DeviceDisplayItem::Release(DeviceDisplayItem *this)
{
  unsigned __int32 v2; // edi
  HMODULE v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 1324);
  if ( !v2 && this )
  {
    v3 = (HMODULE)*((_QWORD *)this + 664);
    if ( v3 )
    {
      FreeLibrary(v3);
    }
    operator delete((__int64)this);
  }
  return v2;
}
