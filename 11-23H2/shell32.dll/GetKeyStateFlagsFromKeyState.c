/*
 * XREFs of ?GetKeyStateFlagsFromKeyState@@YAKXZ
 * Callers:
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

__int64 GetKeyStateFlagsFromKeyState(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( GetKeyState(16) < 0 )
  {
    v0 = 4;
  }
  if ( GetKeyState(17) < 0 )
  {
    v0 |= 8u;
  }
  return v0;
}
