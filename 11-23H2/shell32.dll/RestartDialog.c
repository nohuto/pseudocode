/*
 * XREFs of RestartDialog
 * Callers:
 *     <none>
 * Callees:
 *     RestartDialogEx
 */

int __stdcall RestartDialog(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn)
{
  return RestartDialogEx(hwnd, pszPrompt, dwReturn, 0);
}
