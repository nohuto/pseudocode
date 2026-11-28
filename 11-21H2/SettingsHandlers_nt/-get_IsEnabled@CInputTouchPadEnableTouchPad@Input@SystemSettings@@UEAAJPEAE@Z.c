/*
 * XREFs of ?get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180175990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  v2 = 1;
  if ( (BYTE12(xmmword_1803371C4) & 0x40) == 0
    && ((BYTE12(xmmword_1803371C4) & 0x10) == 0 || (BYTE4(xmmword_1803371C4) & 1) == 0)
    || byte_1803371C0 )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
