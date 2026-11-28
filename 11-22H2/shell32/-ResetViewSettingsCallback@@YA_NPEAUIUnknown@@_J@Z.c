/*
 * XREFs of ?ResetViewSettingsCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x180629C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803A0140 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 */

char __fastcall ResetViewSettingsCallback(struct IUnknown *a1)
{
  _OnRestoreDefault(a1, 0LL, 0LL);
  return 1;
}
