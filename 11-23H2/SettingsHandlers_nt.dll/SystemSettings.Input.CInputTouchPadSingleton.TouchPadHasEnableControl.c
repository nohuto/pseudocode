/*
 * XREFs of ?TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasEnableControl(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  result = 1;
  if ( (unk_180389C90 & 0x40) == 0 && ((unk_180389C90 & 0x10) == 0 || (unk_180389C88 & 1) == 0) )
  {
    return 0;
  }
  return result;
}
