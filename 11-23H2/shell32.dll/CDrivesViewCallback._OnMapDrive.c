/*
 * XREFs of ?_OnMapDrive@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _StartNetConnectDisconnectDialog
 */

__int64 __fastcall CDrivesViewCallback::_OnMapDrive(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  LOBYTE(a1) = 1;
  return StartNetConnectDisconnectDialog(a1, 0LL, 1, 0LL);
}
