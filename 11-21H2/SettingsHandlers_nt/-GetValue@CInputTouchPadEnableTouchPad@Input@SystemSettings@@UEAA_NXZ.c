/*
 * XREFs of ?GetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA_NXZ @ 0x180174560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::GetValue(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this)
{
  bool result; // al

  result = 1;
  if ( (BYTE12(xmmword_1803371C4) & 1) == 0
    && ((BYTE12(xmmword_1803371C4) & 0x40) != 0
     || (BYTE12(xmmword_1803371C4) & 0x10) != 0 && (BYTE4(xmmword_1803371C4) & 1) != 0) )
  {
    return 0;
  }
  return result;
}
