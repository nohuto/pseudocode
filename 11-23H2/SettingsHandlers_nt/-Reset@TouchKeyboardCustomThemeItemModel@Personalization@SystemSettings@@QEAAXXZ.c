/*
 * XREFs of ?Reset@TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAAXXZ @ 0x1801955C0
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180177C10 (-Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?TouchKeyboardCustomThemeResetButtonPressed@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180193CD8 (-TouchKeyboardCustomThemeResetButtonPressed@TouchKeyboardCustomThemeSingleton@Personalization@Sy.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::Reset(
        SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *this)
{
  *((_QWORD *)this + 19) = 0LL;
  *((_WORD *)this + 80) = 0;
  *((_BYTE *)this + 162) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_WORD *)this + 126) = 0;
  *((_BYTE *)this + 254) = 0;
}
