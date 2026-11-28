/*
 * XREFs of AdminInfoTaskDialogCallback @ 0x180317F20
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x180217780 (ShellExecuteW.c)
 */

__int64 __fastcall AdminInfoTaskDialogCallback(__int64 a1, int a2, __int64 a3, __int64 a4, LPCWSTR lpFile)
{
  if ( a2 == 3 )
    ShellExecuteW(0LL, L"open", lpFile, 0LL, 0LL, 1);
  return 0LL;
}
