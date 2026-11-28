/*
 * XREFs of ?GetTouchPadClickForceSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAKXZ @ 0x180205EF0
 * Callers:
 *     ?GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801FFDF0 (-GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadClickForceSensitivity(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  __int64 result; // rax

  if ( (unsigned int)dword_1803FC314 < 0x19 )
    return 0LL;
  result = 50LL;
  if ( (unsigned int)dword_1803FC314 > 0x4B )
    return 100LL;
  return result;
}
