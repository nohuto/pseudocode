/*
 * XREFs of ?GetSaveButtonEnabled@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAEXZ @ 0x180193440
 * Callers:
 *     ?get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017A500 (-get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetSaveButtonEnabled(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  unsigned __int8 result; // al

  result = 0;
  if ( *((_BYTE *)qword_180389808 + 152)
    || *((_BYTE *)qword_180389808 + 153)
    || *((_BYTE *)qword_180389808 + 154)
    || *((_BYTE *)qword_180389808 + 155)
    || *((_BYTE *)qword_180389808 + 157)
    || *((_BYTE *)qword_180389808 + 161)
    || *((_BYTE *)qword_180389808 + 156)
    || *((_BYTE *)qword_180389808 + 158)
    || *((_BYTE *)qword_180389808 + 159)
    || *((_BYTE *)qword_180389808 + 160)
    || *((_BYTE *)qword_180389808 + 248)
    || *((_BYTE *)qword_180389808 + 249)
    || *((_BYTE *)qword_180389808 + 250)
    || *((_BYTE *)qword_180389808 + 251)
    || *((_BYTE *)qword_180389808 + 252)
    || *((_BYTE *)qword_180389808 + 253)
    || *((_BYTE *)qword_180389808 + 254) )
  {
    return 1;
  }
  return result;
}
