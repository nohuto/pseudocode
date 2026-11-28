/*
 * XREFs of ?get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801A5200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  if ( (dword_180389C90 & 0x40) == 0 && ((dword_180389C90 & 0x10) == 0 || (unk_180389C88 & 4) == 0)
    || (v2 = 1, (dword_180389C90 & 1) == 0)
    || stru_180389C78.Data4[0] )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
