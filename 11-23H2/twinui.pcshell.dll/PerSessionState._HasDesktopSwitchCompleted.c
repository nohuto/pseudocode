/*
 * XREFs of ?_HasDesktopSwitchCompleted@PerSessionState@@YA_NXZ
 * Callers:
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ
 * Callees:
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ
 *     PerSessionState::_CreateSessionKey
 *     PerSessionState::_DoesSessionKeyExist
 */

char __fastcall PerSessionState::_HasDesktopSwitchCompleted(PerSessionState *this)
{
  char result; // al
  PerSessionState *v2; // rcx
  HKEY v3; // rcx

  result = byte_18098D6E1;
  if ( !byte_18098D6E1 )
  {
    if ( !PerSessionState::_DoesSessionKeyExist(L"DesktopSwitchCompleted") )
    {
      if ( !PerSessionState::IsCurrentThreadOnInputDesktop(v2) )
      {
        return byte_18098D6E1;
      }
      PerSessionState::_CreateSessionKey(v3);
    }
    result = 1;
    byte_18098D6E1 = 1;
  }
  return result;
}
