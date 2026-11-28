/*
 * XREFs of ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x18014D320
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1800FC688 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x180147178 (-GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingle.c)
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x180148198 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 *     ??$LockScreenSlideshowFolderRemoved@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJAEAI@Z @ 0x18014C648 (--$LockScreenSlideshowFolderRemoved@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AE.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::RemoveFolder(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        struct IShellLibrary *a2)
{
  struct SystemSettings::Personalization::ISlideshowSingleton *v3; // rdi
  unsigned int v4; // esi
  _DWORD *v5; // rdx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = (struct SystemSettings::Personalization::ISlideshowSingleton *)((unsigned __int64)this & -(__int64)(this != (SystemSettings::Personalization::CSlideshowSingleton *)168));
  v4 = SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
         (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
         a2,
         v3);
  v8 = v4;
  v5 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
  if ( v5 && *v5 )
  {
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
