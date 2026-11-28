/*
 * XREFs of ?get_IsApplicable@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801A5110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        bool *a2)
{
  *a2 = *((_BYTE *)this + 240) != 0;
  return 0LL;
}
