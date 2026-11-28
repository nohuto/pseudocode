/*
 * XREFs of ??1DeviceHierarchy@@UEAA@XZ @ 0x1804345E8
 * Callers:
 *     ??_EDeviceHierarchy@@UEAAPEAXI@Z @ 0x180434660 (--_EDeviceHierarchy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall DeviceHierarchy::~DeviceHierarchy(DeviceHierarchy *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 60);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 59);
  FlowUIBase::~FlowUIBase(this);
}
