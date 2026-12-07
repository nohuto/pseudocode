/*
 * XREFs of ?xxxWrapSwitchWndProc@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckProcessIdentity@@YAHPEAUtagWND@@I_K_J@Z
 *     xxxSwitchWndProc
 */

__int64 __fastcall xxxWrapSwitchWndProc(struct tagWND *a1, unsigned int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  if ( (unsigned int)CheckProcessIdentity(a1, a2, a3, a4) )
  {
    return xxxSwitchWndProc(a1, a2, a3, a4);
  }
  else
  {
    return 0LL;
  }
}
