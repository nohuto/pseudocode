/*
 * XREFs of ?_OnDriveProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180575400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesViewCallback::_OnDriveProperties(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection((struct IUnknown *)a1[6].lpVtbl, a2, 0, (__int64)"properties");
}
