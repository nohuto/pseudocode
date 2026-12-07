/*
 * XREFs of ?_GetKeyState@CSendToMenu@@AEAAKXZ
 * Callers:
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::_GetKeyState(CSendToMenu *this)
{
  unsigned int v1; // ebx

  v1 = 1;
  if ( GetAsyncKeyState(17) < 0 )
  {
    v1 = 9;
  }
  if ( GetAsyncKeyState(16) < 0 )
  {
    v1 |= 4u;
  }
  if ( GetAsyncKeyState(18) < 0 )
  {
    v1 |= 0x20u;
  }
  return v1;
}
