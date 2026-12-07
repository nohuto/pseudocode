/*
 * XREFs of ?AddFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::AddFolder(
        unsigned __int64 this,
        const struct _ITEMIDLIST *a2,
        __int64 a3)
{
  SystemSettings::Personalization::CBackgroundSingleton *v5; // rdi
  unsigned __int8 IsEnabled; // al
  SystemSettings::Personalization::CSlideshowFolderHelper *v7; // rcx
  int v8; // esi

  v5 = (SystemSettings::Personalization::CBackgroundSingleton *)(this - 232);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl,
                (__int64)a2,
                a3);
  v7 = (SystemSettings::Personalization::CSlideshowFolderHelper *)(this + 40);
  if ( !IsEnabled )
  {
    return SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
             v7,
             a2,
             (struct IShellLibrary *)(this & -(__int64)(v5 != 0LL)),
             0,
             0);
  }
  v8 = SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
         v7,
         a2,
         (struct IShellLibrary *)(this & -(__int64)(v5 != 0LL)),
         0,
         0);
  if ( v8 >= 0 && !*(_DWORD *)(this + 856) )
  {
    SystemSettings::Personalization::CBackgroundSingleton::RegisterFolderChangeNotification(v5);
  }
  return (unsigned int)v8;
}
