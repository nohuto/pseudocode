/*
 * XREFs of ?RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEAPEAVProjectCharmSession@@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall DeviceUninstaller::RuntimeClassInitialize(
        DeviceUninstaller *this,
        char *a2,
        struct IDeviceUninstallerListener *a3)
{
  int v5; // esi
  struct IDeviceUninstallerListener *v7; // [rsp+30h] [rbp+8h] BYREF

  v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 88,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 && *((struct IDeviceUninstallerListener **)this + 14) != a3 )
  {
    v7 = a3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
    v7 = (struct IDeviceUninstallerListener *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = a3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)v5;
}
