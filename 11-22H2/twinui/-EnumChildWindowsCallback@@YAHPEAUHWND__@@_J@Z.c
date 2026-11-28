/*
 * XREFs of ?EnumChildWindowsCallback@@YAHPEAUHWND__@@_J@Z @ 0x1803519C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EnumChildWindowsCallback(HWND a1, _DWORD *a2)
{
  _DWORD *v2; // rbx
  unsigned int v4; // edi

  v2 = a2 + 1;
  v4 = 0;
  a2[1] = 0;
  GetWindowThreadProcessId(a1, a2 + 1);
  if ( !*v2 || *v2 == *a2 )
    return 1;
  return v4;
}
