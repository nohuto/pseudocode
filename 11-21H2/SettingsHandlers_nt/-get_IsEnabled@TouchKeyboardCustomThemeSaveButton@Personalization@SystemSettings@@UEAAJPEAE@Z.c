/*
 * XREFs of ?get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18013D480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::get_IsEnabled(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  v2 = 0;
  if ( *((_BYTE *)qword_180336DE8 + 152)
    || *((_BYTE *)qword_180336DE8 + 153)
    || *((_BYTE *)qword_180336DE8 + 154)
    || *((_BYTE *)qword_180336DE8 + 155)
    || *((_BYTE *)qword_180336DE8 + 157)
    || *((_BYTE *)qword_180336DE8 + 161)
    || *((_BYTE *)qword_180336DE8 + 156)
    || *((_BYTE *)qword_180336DE8 + 158)
    || *((_BYTE *)qword_180336DE8 + 159)
    || *((_BYTE *)qword_180336DE8 + 160) )
  {
    v2 = 1;
  }
  *a2 = v2;
  return 0LL;
}
