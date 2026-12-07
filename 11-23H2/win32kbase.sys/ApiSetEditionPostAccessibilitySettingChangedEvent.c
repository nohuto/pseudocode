/*
 * XREFs of ApiSetEditionPostAccessibilitySettingChangedEvent
 * Callers:
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?MKButtonSelect@@YAHG@Z
 *     ?TurnOffMouseKeys@@YAXXZ
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKButtonSetState@@YAHG@Z
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     ?xxxTwoKeysDown@@YAHH@Z
 *     ?xxxUnlatchStickyKeys@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionPostAccessibilitySettingChangedEvent(unsigned int a1))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E408;
  if ( qword_1C028E408 )
  {
    result = (__int64 (*)(void))qword_1C028E408();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E410;
      if ( qword_1C028E410 )
      {
        return (__int64 (*)(void))qword_1C028E410(a1);
      }
    }
  }
  return result;
}
