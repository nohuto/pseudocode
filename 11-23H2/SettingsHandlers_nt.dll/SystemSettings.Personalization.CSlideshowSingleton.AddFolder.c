/*
 * XREFs of ?AddFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenSlideshowFolderAdded@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJAEAI@Z
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::AddFolder(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        const struct _ITEMIDLIST *a2)
{
  struct SystemSettings::Personalization::ISlideshowSingleton *v3; // rdi
  unsigned int v4; // esi
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+60h] [rbp+18h] BYREF

  v3 = (struct SystemSettings::Personalization::ISlideshowSingleton *)((unsigned __int64)this & -(__int64)(this != (SystemSettings::Personalization::CSlideshowSingleton *)168));
  v4 = SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
         (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
         a2,
         v3,
         0,
         0);
  v7 = v4;
  if ( ThemeSettingsTelemetry::IsEnabled() )
  {
    SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
      (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
      v3,
      &v6);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderAdded<_GUID &,long &,unsigned int &>(
      (__int128 *)this + 49,
      (int *)&v7,
      (int *)&v6);
  }
  return v4;
}
