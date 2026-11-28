/*
 * XREFs of ?GetSaveButtonEnabled@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAEXZ @ 0x1801ED394
 * Callers:
 *     ?get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801D61E0 (-get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetSaveButtonEnabled(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  unsigned __int8 result; // al

  result = 0;
  if ( *((_BYTE *)qword_1803FBE18 + 152)
    || *((_BYTE *)qword_1803FBE18 + 153)
    || *((_BYTE *)qword_1803FBE18 + 154)
    || *((_BYTE *)qword_1803FBE18 + 155)
    || *((_BYTE *)qword_1803FBE18 + 157)
    || *((_BYTE *)qword_1803FBE18 + 161)
    || *((_BYTE *)qword_1803FBE18 + 156)
    || *((_BYTE *)qword_1803FBE18 + 158)
    || *((_BYTE *)qword_1803FBE18 + 159)
    || *((_BYTE *)qword_1803FBE18 + 160)
    || *((_BYTE *)qword_1803FBE18 + 208)
    || *((_BYTE *)qword_1803FBE18 + 209)
    || *((_BYTE *)qword_1803FBE18 + 210)
    || *((_BYTE *)qword_1803FBE18 + 211)
    || *((_BYTE *)qword_1803FBE18 + 212)
    || *((_BYTE *)qword_1803FBE18 + 213)
    || *((_BYTE *)qword_1803FBE18 + 214) )
  {
    return 1;
  }
  return result;
}
