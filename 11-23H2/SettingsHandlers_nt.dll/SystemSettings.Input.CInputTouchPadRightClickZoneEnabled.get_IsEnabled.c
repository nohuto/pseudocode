/*
 * XREFs of ?get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8

  v2 = 0;
  if ( (dword_180389C90 & 0x40) != 0
    && SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this)
    && stru_180389C78.Data4[0] == v2 )
  {
    v2 = 1;
  }
  *a2 = v2;
  return 0LL;
}
