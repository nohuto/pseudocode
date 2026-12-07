/*
 * XREFs of ?xxxUnlatchStickyKeys@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 */

void xxxUnlatchStickyKeys(void)
{
  unsigned int v0; // edx
  _BOOL8 (__fastcall **i)(struct tagKE *, unsigned int, unsigned int); // rax
  bool v2; // zf

  if ( gLatchBits )
  {
    v0 = 0;
    for ( i = (_BOOL8 (__fastcall **)(struct tagKE *, unsigned int, unsigned int))off_1C023A4F0; ; ++i )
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
    xxxUpdateModifierState((unsigned __int8)gLockBits, v0);
    v2 = gLatchBits == 0;
    gLatchBits = 0;
    if ( !v2 )
    {
      ApiSetEditionPostAccessibilitySettingChangedEvent(1u);
    }
  }
}
