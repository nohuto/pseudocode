/*
 * XREFs of ?xxxWrapSBWndProc@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckProcessIdentity@@YAHPEAUtagWND@@I_K_J@Z
 *     xxxSBWndProc
 */

unsigned __int64 __fastcall xxxWrapSBWndProc(struct tagWND *a1, unsigned int a2, _DWORD *a3, struct tagSCROLLINFO *a4)
{
  if ( (unsigned int)CheckProcessIdentity(a1, a2, (__int64)a3, (__int64)a4) )
  {
    return xxxSBWndProc(a1, a2, a3, a4);
  }
  else
  {
    return 0LL;
  }
}
