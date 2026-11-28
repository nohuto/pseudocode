/*
 * XREFs of ?GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180118260
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18011860C (-_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInsp.c)
 *     ?_GetValue_FolderPicker@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18011869C (-_GetValue_FolderPicker@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIIn.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSourceManager::GetNamedValue(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  SystemSettings::Personalization::CBackgroundSourceManager *v9; // rcx

  v6 = 0;
  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5F10, v7) )
  {
    SystemSettings::Personalization::CBackgroundSourceManager::_GetValue_FolderPicker(this, a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5EF8, v8) )
  {
    SystemSettings::Personalization::CBackgroundSourceManager::_GetValue_FolderList(v9, a3);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v6;
}
