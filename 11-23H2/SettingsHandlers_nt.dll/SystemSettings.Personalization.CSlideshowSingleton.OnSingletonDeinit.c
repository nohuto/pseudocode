/*
 * XREFs of ?OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@UIRegistryChangeListener@@@WRL@Microsoft@@@Z
 *     ?Deinitialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  SystemSettings::Personalization::CSlideshowFolderHelper::Deinitialize((SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 176));
  *((_DWORD *)this + 236) = 1;
  *((_BYTE *)this + 948) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v2, (__int64 *)this + 122);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v3, (__int64 *)this + 123);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v4, (__int64 *)this + 124);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v5, (__int64 *)this + 125);
}
