/*
 * XREFs of AdminInfoTaskDialogCallback @ 0x18038D010
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x18005F1D0 (ShellExecuteW.c)
 */

__int64 __fastcall AdminInfoTaskDialogCallback(__int64 a1, int a2, __int64 a3, __int64 a4, LPCWSTR lpFile)
{
  if ( a2 == 3 )
    ShellExecuteW(0LL, L"open", lpFile, 0LL, 0LL, 1);
  return 0LL;
}
