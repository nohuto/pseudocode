/*
 * XREFs of ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180175AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadTapAndDrag *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  if ( (BYTE12(xmmword_1803371C4) & 0x40) == 0
    || (v2 = 1, (BYTE12(xmmword_1803371C4) & 1) == 0)
    || DWORD2(xmmword_1803371C4) == 4
    || byte_1803371C0 )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
