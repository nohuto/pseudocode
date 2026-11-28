/*
 * XREFs of ?get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801D61E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSaveButtonEnabled@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAEXZ @ 0x1801ED394 (-GetSaveButtonEnabled@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::get_IsEnabled(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this,
        unsigned __int8 *a2)
{
  unsigned __int8 SaveButtonEnabled; // al
  unsigned __int8 *v3; // rdx

  SaveButtonEnabled = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetSaveButtonEnabled(this);
  *v3 = SaveButtonEnabled;
  return 0LL;
}
