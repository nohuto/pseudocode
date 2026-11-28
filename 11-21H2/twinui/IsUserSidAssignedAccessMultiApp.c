/*
 * XREFs of IsUserSidAssignedAccessMultiApp @ 0x18001E608
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x18001E390 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803DA910 (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x180062A80 (GetAssignedAccessTypeForUser_0.c)
 */

_BOOL8 __fastcall IsUserSidAssignedAccessMultiApp(__int64 a1)
{
  return (unsigned int)GetAssignedAccessTypeForUser_0(a1, 0LL) == 2;
}
