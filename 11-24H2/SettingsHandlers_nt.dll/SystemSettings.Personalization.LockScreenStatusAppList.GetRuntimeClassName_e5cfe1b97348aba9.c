/*
 * XREFs of ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenStatusAppList::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.Personalization.LockScreenStatusAppList", 0x36u, a2);
}
