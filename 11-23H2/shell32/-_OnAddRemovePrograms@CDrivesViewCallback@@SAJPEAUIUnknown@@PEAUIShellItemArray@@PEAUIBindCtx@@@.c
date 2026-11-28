/*
 * XREFs of ?_OnAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805752B0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x18005F1D0 (ShellExecuteW.c)
 */

__int64 __fastcall CDrivesViewCallback::_OnAddRemovePrograms(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  ShellExecuteW(0LL, 0LL, L"ms-settings:appsfeatures", 0LL, 0LL, 1);
  return 0LL;
}
