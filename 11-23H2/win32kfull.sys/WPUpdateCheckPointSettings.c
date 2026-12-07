/*
 * XREFs of WPUpdateCheckPointSettings
 * Callers:
 *     ?xxxProcessShowWindowEvent@@YAXPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@_K_J@Z
 *     xxxSetWindowPlacement
 * Callees:
 *     UpdateCheckpoint
 */

RECT *__fastcall WPUpdateCheckPointSettings(struct tagWND *a1, char a2)
{
  RECT *result; // rax
  RECT *v4; // rcx
  LONG left; // eax

  result = UpdateCheckpoint(a1);
  if ( result )
  {
    v4 = result + 3;
    if ( (a2 & 1) != 0 )
    {
      v4->left |= 1u;
    }
    left = v4->left;
    if ( (a2 & 2) != 0 )
    {
      result = (RECT *)(left | 2u);
    }
    else
    {
      result = (RECT *)(left & 0xFFFFFFFD);
    }
    v4->left = (int)result;
  }
  return result;
}
