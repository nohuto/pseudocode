/*
 * XREFs of ?MKHideMouseCursor@@YAXXZ
 * Callers:
 *     ?TurnOffMouseKeys@@YAXXZ
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?SetGlobalCursorLevel@@YAXH@Z
 */

void MKHideMouseCursor(void)
{
  if ( (gdwPUDFlags & 0x1000) != 0 )
  {
    gdwGTERMFlags &= ~1u;
    gdwPUDFlags &= ~0x1000u;
    *((_DWORD *)gpsi + 493) = 0;
    *((_DWORD *)gpsi + 517) = 0;
    SetGlobalCursorLevel(-1);
  }
}
