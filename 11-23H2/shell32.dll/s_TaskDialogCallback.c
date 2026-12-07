/*
 * XREFs of ?s_TaskDialogCallback@@YAJPEAUHWND__@@I_K_J2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW
 */

__int64 __fastcall s_TaskDialogCallback(HWND a1, int a2, __int64 a3, const WCHAR *a4)
{
  if ( a2 == 3 )
  {
    ShellExecuteW(a1, 0LL, a4, 0LL, 0LL, 1);
  }
  return 0LL;
}
