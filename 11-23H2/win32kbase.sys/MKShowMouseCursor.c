/*
 * XREFs of ?MKShowMouseCursor@@YAXXZ
 * Callers:
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?SetGlobalCursorLevel@@YAXH@Z
 */

void MKShowMouseCursor(void)
{
  if ( (gdwGTERMFlags & 1) == 0 )
  {
    gdwPUDFlags |= 0x1000u;
    gdwGTERMFlags |= 1u;
    *((_DWORD *)gpsi + 493) = 1;
    *((_DWORD *)gpsi + 517) = 2;
    SetGlobalCursorLevel(0);
  }
}
