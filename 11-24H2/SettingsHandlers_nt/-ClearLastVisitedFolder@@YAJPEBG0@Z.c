/*
 * XREFs of ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x1802604E0
 * Callers:
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ @ 0x1801D5E20 (-_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalizati.c)
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ @ 0x1801D5ED0 (-_SetupPrePickerLogic@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSe.c)
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801E0300 (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 *     ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x180213A10 (-_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 *     ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x180213AC0 (-_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x18005EEAD (CoCreateInstance_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ClearLastVisitedFolder(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  __int64 v4; // r8
  const unsigned __int16 *v6; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  v3 = CoCreateInstance_0(&CLSID_MruLongList, 0LL, 3u, &GUID_d2c22919_91f5_4284_8807_58a2d64e561c, &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           25LL,
           1LL,
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TWinUI\\FilePicker\\LastVisitedPidlMRU\\",
           0LL);
    if ( v3 >= 0 )
    {
      LODWORD(v6) = 0;
      v4 = -1LL;
      do
        ++v4;
      while ( a2[v4] );
      if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, const unsigned __int16 **))(*(_QWORD *)v7 + 48LL))(
             v7,
             a2,
             (unsigned int)(2 * v4 + 2),
             &v6) >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, (unsigned int)v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
