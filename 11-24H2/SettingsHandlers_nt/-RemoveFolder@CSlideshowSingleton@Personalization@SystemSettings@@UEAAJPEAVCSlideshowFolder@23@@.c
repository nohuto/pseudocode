/*
 * XREFs of ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801E3BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18016356C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x1801DF224 (-GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingle.c)
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x1801DFF20 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 *     ??$LockScreenSlideshowFolderRemoved@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJAEAI@Z @ 0x1801E33EC (--$LockScreenSlideshowFolderRemoved@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AE.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::RemoveFolder(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        struct IShellLibrary *a2)
{
  struct SystemSettings::Personalization::ISlideshowSingleton *v3; // rsi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = (struct SystemSettings::Personalization::ISlideshowSingleton *)((unsigned __int64)this & -(__int64)(this != (SystemSettings::Personalization::CSlideshowSingleton *)232));
  v4 = SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
         (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
         a2,
         v3);
  v8 = v4;
  if ( ThemeSettingsTelemetry::IsEnabled(v5) )
  {
    v7 = 0;
    SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
      (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
      v3,
      &v7);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderRemoved<_GUID &,long &,unsigned int &>(
      (__int128 *)this + 49,
      (int *)&v8,
      (int *)&v7);
  }
  return v4;
}
