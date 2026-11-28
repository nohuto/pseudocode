/*
 * XREFs of wil::details::functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3__&_::Run @ 0x180603870
 * Callers:
 *     <none>
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x180035980 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3____::Run(__int64 a1)
{
  HWND **v1; // rbx
  __int64 v2; // rcx
  char v3; // al

  v1 = *(HWND ***)(a1 + 8);
  SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(*v1 + 28), *v1[1], 1, 0);
  SetWindowTheme(*v1[1], L"Explorer", 0LL);
  v3 = ShouldAppsUseDarkMode(v2);
  SendMessageW(*v1[1], 0x31Au, -(__int64)(v3 != 0) - 3, 3LL);
  return 0LL;
}
