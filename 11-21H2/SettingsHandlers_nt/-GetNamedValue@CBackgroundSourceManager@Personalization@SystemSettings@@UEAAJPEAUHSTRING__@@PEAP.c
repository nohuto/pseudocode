/*
 * XREFs of ?GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801072A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180107684 (-_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInsp.c)
 *     ?_GetValue_FolderPicker@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180107758 (-_GetValue_FolderPicker@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIIn.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSourceManager::GetNamedValue(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        HSTRING string,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // rax
  SystemSettings::Personalization::CBackgroundSourceManager *v9; // rcx

  v6 = 0;
  WindowsGetStringRawBuffer(string, 0LL);
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"FolderPicker", -1, 0) == 2 )
  {
    SystemSettings::Personalization::CBackgroundSourceManager::_GetValue_FolderPicker(this, a3);
  }
  else
  {
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v8, -1, L"FolderList", -1, 0) == 2 )
      SystemSettings::Personalization::CBackgroundSourceManager::_GetValue_FolderList(v9, a3);
    else
      return (unsigned int)-2147024809;
  }
  return v6;
}
