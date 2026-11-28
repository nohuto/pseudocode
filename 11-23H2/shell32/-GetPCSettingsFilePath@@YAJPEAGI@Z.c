/*
 * XREFs of ?GetPCSettingsFilePath@@YAJPEAGI@Z @ 0x1806A9224
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1804F8B68 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall GetPCSettingsFilePath(LPWSTR lpDst)
{
  memset_0(lpDst, 0, 0x208uLL);
  return ExpandEnvironmentStringsW(L"%WinDir%\\immersivecontrolpanel\\settings", lpDst, 0x104u) - 1 > 0x103
       ? 0x8007007A
       : 0;
}
