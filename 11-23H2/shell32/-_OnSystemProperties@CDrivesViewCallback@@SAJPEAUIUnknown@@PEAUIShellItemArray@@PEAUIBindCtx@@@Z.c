/*
 * XREFs of ?_OnSystemProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180575650
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x18005F1D0 (ShellExecuteW.c)
 */

__int64 __fastcall CDrivesViewCallback::_OnSystemProperties(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  ShellExecuteW(0LL, 0LL, L"ms-settings:about", 0LL, 0LL, 1);
  return 0LL;
}
