/*
 * XREFs of ?xxxTurnOffStickyKeys@@YAXXZ
 * Callers:
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 */

void xxxTurnOffStickyKeys(void)
{
  unsigned int v0; // edx
  __int64 (__fastcall **i)(struct tagKE *, unsigned int, int); // rax

  v0 = 0;
  for ( i = off_1C023A4F0; ; ++i )
  {
    ++v0;
    if ( *i == xxxStickyKeys )
    {
      break;
    }
    if ( v0 >= 5 )
    {
      return;
    }
  }
  xxxUpdateModifierState((unsigned __int8)gPhysModifierState, v0);
  dword_1C0286634 &= ~1u;
  gLatchBits = 0;
  gLockBits = 0;
  ApiSetEditionPostAccessibilitySettingChangedEvent(1u);
}
