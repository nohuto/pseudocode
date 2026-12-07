/*
 * XREFs of ?GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ
 * Callers:
 *     ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ
 *     ?GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadRightClickZoneSize(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  unsigned int v2; // eax
  bool v3; // zf
  unsigned int v4; // ecx

  switch ( dword_1803FC318 )
  {
    case 50:
      return (unsigned int)(dword_1803FC31C != 33) + 3;
    case 33:
      v2 = 2;
      v3 = dword_1803FC31C == 25;
      break;
    case 25:
      v2 = 1;
      v3 = dword_1803FC31C == 10;
      break;
    default:
      if ( dword_1803FC318 )
      {
        return 4LL;
      }
      else
      {
        return dword_1803FC31C != 0 ? 4 : 0;
      }
  }
  v4 = 4;
  if ( v3 )
  {
    return v2;
  }
  return v4;
}
